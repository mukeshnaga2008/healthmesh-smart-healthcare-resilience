(function () {
  // Resolve media/ paths transparently whether served from GitHub Pages root or local /docs/
  if (window.location.pathname.includes('/docs/')) {
    document.querySelectorAll('img[data-media]').forEach((img) => {
      img.src = '../media/' + img.getAttribute('data-media');
    });
  }

  const overlay = document.getElementById('introOverlay');
  const scenes = Array.from(document.querySelectorAll('.scene'));
  const dots = Array.from(document.querySelectorAll('.dot'));
  const btnPrev = document.getElementById('btnPrevScene');
  const btnNext = document.getElementById('btnNextScene');
  const btnSkip = document.getElementById('btnSkipIntro');
  const btnReplay = document.getElementById('btnReplayIntro');
  const btnMotion = document.getElementById('btnToggleMotion');

  let current = 0;
  let timer = null;
  let reducedMotion = window.matchMedia('(prefers-reduced-motion: reduce)').matches;

  function showScene(idx) {
    current = (idx + scenes.length) % scenes.length;
    scenes.forEach((s, i) => s.classList.toggle('active', i === current));
    dots.forEach((d, i) => {
      d.classList.toggle('active', i === current);
      d.setAttribute('aria-selected', i === current ? 'true' : 'false');
    });
  }

  function stopAuto() {
    if (timer) {
      clearInterval(timer);
      timer = null;
    }
  }

  function startAuto() {
    stopAuto();
    if (reducedMotion || overlay.classList.contains('hidden')) return;
    timer = setInterval(() => {
      if (current < scenes.length - 1) showScene(current + 1);
      else stopAuto();
    }, 3400);
  }

  function closeIntro() {
    stopAuto();
    overlay.classList.add('hidden');
    document.body.style.overflow = '';
  }

  function openIntro() {
    overlay.classList.remove('hidden');
    showScene(0);
    startAuto();
  }

  if (btnPrev) btnPrev.addEventListener('click', () => { stopAuto(); showScene(current - 1); });
  if (btnNext) btnNext.addEventListener('click', () => {
    stopAuto();
    if (current === scenes.length - 1) closeIntro();
    else showScene(current + 1);
  });
  if (btnSkip) btnSkip.addEventListener('click', closeIntro);
  if (btnReplay) btnReplay.addEventListener('click', openIntro);

  document.querySelectorAll('[data-enter-project]').forEach((el) => {
    el.addEventListener('click', closeIntro);
  });

  dots.forEach((d, i) => d.addEventListener('click', () => { stopAuto(); showScene(i); }));

  if (btnMotion) {
    btnMotion.addEventListener('click', () => {
      reducedMotion = !reducedMotion;
      document.body.classList.toggle('reduced-motion', reducedMotion);
      btnMotion.textContent = reducedMotion ? 'Motion: Reduced' : 'Motion: Full';
      if (reducedMotion) stopAuto();
    });
  }

  document.addEventListener('keydown', (e) => {
    if (!overlay.classList.contains('hidden')) {
      if (e.key === 'Escape') closeIntro();
      if (e.key === 'ArrowRight') { stopAuto(); showScene(current + 1); }
      if (e.key === 'ArrowLeft') { stopAuto(); showScene(current - 1); }
    }
  });

  // Digital Twin interactive zone explorer
  const zoneInfo = {
    ward: {
      title: 'Z1 • General Ward (SMARTWARD)',
      detail: 'Four miniature demonstration beds equipped with FSR pressure pads and two paired IR break-beam doorway sensors.',
      tag: 'COMPLETED DESIGN • ESP32 #1'
    },
    icu: {
      title: 'Z2 • ICU Wing',
      detail: 'Priority protected low-voltage demonstration zone representing continuity-sensitive hospital bays.',
      tag: 'PROTECTED LOAD ZONE'
    },
    ed: {
      title: 'Z3 • Emergency Department',
      detail: 'Front triage area reflecting facility alert states during utility interruptions or missing-node timeouts.',
      tag: 'ALERT-COUPLED ZONE'
    },
    utility: {
      title: 'Z4 • Utility Room (CRITICALGUARD)',
      detail: 'Monitors ambient temperature & humidity (BME280) alongside miniature reservoir water level.',
      tag: 'COMPLETED DESIGN • ESP32 #2'
    },
    power: {
      title: 'Z5 • Power & Backup Zone (CRITICALGUARD + RESCUEGRID)',
      detail: 'Tracks low-voltage DC rail voltage/current (INA219) and executes fused backup transfer during supply drops.',
      tag: 'LOW-VOLTAGE DC ONLY'
    },
    control: {
      title: 'Z6 • Central Control Station',
      detail: 'Houses Mosquitto MQTT status supervision, FastAPI ingestion, PostgreSQL audit history, and Three.js state sync.',
      tag: 'GATEWAY & TWIN HUB'
    }
  };

  const twinTitle = document.getElementById('twinZoneTitle');
  const twinDesc = document.getElementById('twinZoneDesc');
  const twinBadge = document.getElementById('twinZoneBadge');
  document.querySelectorAll('[data-zone]').forEach((btn) => {
    btn.addEventListener('click', () => {
      document.querySelectorAll('[data-zone]').forEach((b) => b.classList.remove('active'));
      btn.classList.add('active');
      const info = zoneInfo[btn.getAttribute('data-zone')];
      if (info && twinTitle) {
        twinTitle.textContent = info.title;
        twinDesc.textContent = info.detail;
        twinBadge.textContent = info.tag;
      }
    });
  });

  // Simulated scenario preview toggle (strictly labeled SIMULATED)
  const simScenarioBtn = document.getElementById('btnSimFault');
  let faultSim = false;
  if (simScenarioBtn) {
    simScenarioBtn.addEventListener('click', () => {
      faultSim = !faultSim;
      document.getElementById('simRailStatus').textContent = faultSim ? 'DC Drop (SIMULATED)' : 'Nominal DC (SIMULATED)';
      document.getElementById('simBackupStatus').textContent = faultSim ? 'Backup Active (SIMULATED)' : 'Standby (SIMULATED)';
      document.getElementById('simAlertStatus').textContent = faultSim ? 'RESCUEGRID Transfer Logged' : '0 Active Alerts';
      simScenarioBtn.textContent = faultSim ? 'Reset Simulated Scenario' : 'Simulate Low-Voltage DC Interruption';
    });
  }

  // Start cinematic sequence automatically unless user prefers reduced motion
  if (reducedMotion) {
    document.body.classList.add('reduced-motion');
    if (btnMotion) btnMotion.textContent = 'Motion: Reduced';
  }
  showScene(0);
  startAuto();
})();
