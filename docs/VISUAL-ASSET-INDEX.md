# HEALTHMESH — Visual Asset Index

All visual assets reside in [`media/`](../media/) and are **conceptual design illustrations** created for the **Round 2 (`HARDWARE-INTEGRATED SYSTEM DESIGN`)** documentation and showcase. None of the generated renders are photographs of a fabricated physical prototype.

---

## 1. Asset Optimization & Retention Notes

- **Total Assets:** `26` files (`25` PNGs + `1` animated VFX trailer GIF).
- **Reference Coverage:** `26 / 26` assets are actively referenced in [`README.md`](../README.md) (`0` orphaned/unused images).
- **Retention Decision:** No existing assets were deleted or re-encoded destructively so that all existing Git references and high-resolution visuals remain intact without duplicating binary blobs.
- **Optimization Guidance for Future Assets:** New static diagrams or screenshots added in Phase 3 should target `1920x1080` or `1280x720` compressed PNG/WebP (`< 1 MB` where practical) to keep repository clone sizes lean.

---

## 2. Complete Visual Asset Catalog

| # | Asset File | Dimensions | Size (Bytes / MB) | Category | Primary Documentation Placement | Status |
| :---: | :--- | :---: | :---: | :--- | :--- | :--- |
| 00 | [`media/healthmesh-trailer.gif`](../media/healthmesh-trailer.gif) | `720×360` | `4,474,860` (`4.27 MB`) | Anamorphic CGI VFX Trailer GIF | `README.md` Opening Trailer, Pages Home | Conceptual |
| 01 | [`media/healthmesh-hero.png`](../media/healthmesh-hero.png) | `2816×1584` | `4,438,135` (`4.23 MB`) | 3D Architectural Render | `README.md` Executive Summary, Pages Hero | Conceptual |
| 02 | [`media/healthmesh-campus-glass.png`](../media/healthmesh-campus-glass.png) | `1376×768` | `2,068,150` (`1.97 MB`) | 3D Architectural Render | `README.md` Overview, Pages Scene 02 | Conceptual |
| 03 | [`media/healthmesh-ecosystem.png`](../media/healthmesh-ecosystem.png) | `2816×1584` | `6,192,029` (`5.91 MB`) | 3D Isometric Ecosystem | `README.md` Ecosystem, Pages Overview | Conceptual |
| 04 | [`media/healthmesh-ecosystem-campus.png`](../media/healthmesh-ecosystem-campus.png) | `2816×1584` | `5,458,207` (`5.21 MB`) | 3D Campus Integration | `README.md` Ecosystem | Conceptual |
| 05 | [`media/smartward-3d.png`](../media/smartward-3d.png) | `2816×1584` | `4,760,610` (`4.54 MB`) | 3D Module Render | `README.md` & `docs/modules/SMARTWARD.md` | Conceptual |
| 06 | [`media/smartward-sensors-3d.png`](../media/smartward-sensors-3d.png) | `2816×1584` | `3,610,894` (`3.44 MB`) | 3D Module Render | `README.md` & `docs/modules/SMARTWARD.md` | Conceptual |
| 07 | [`media/criticalguard-3d.png`](../media/criticalguard-3d.png) | `2816×1584` | `3,654,032` (`3.48 MB`) | 3D Module Render | `README.md` & `docs/modules/CRITICALGUARD.md` | Conceptual |
| 08 | [`media/criticalguard-console-3d.png`](../media/criticalguard-console-3d.png) | `2816×1584` | `4,261,601` (`4.06 MB`) | 3D Module Render | `README.md` & `docs/modules/CRITICALGUARD.md` | Conceptual |
| 09 | [`media/rescuegrid-3d.png`](../media/rescuegrid-3d.png) | `2816×1584` | `4,439,503` (`4.23 MB`) | 3D Module Render | `README.md` & `docs/modules/RESCUEGRID.md` | Conceptual |
| 10 | [`media/rescuegrid-switch-3d.png`](../media/rescuegrid-switch-3d.png) | `2816×1584` | `3,873,548` (`3.69 MB`) | 3D Module Render | `README.md` & `docs/modules/RESCUEGRID.md` | Conceptual |
| 11 | [`media/healthmesh-system-architecture.png`](../media/healthmesh-system-architecture.png) | `2816×1584` | `4,695,555` (`4.48 MB`) | 3D Architecture Visual | `README.md` & `docs/architecture/SYSTEM-ARCHITECTURE.md` | Conceptual |
| 12 | [`media/healthmesh-architecture-diagram.png`](../media/healthmesh-architecture-diagram.png) | `1920×1080` | `428,171` (`0.41 MB`) | Engineering Diagram | `README.md` & `docs/architecture/SYSTEM-ARCHITECTURE.md` | Design Spec |
| 13 | [`media/healthmesh-hardware-blueprint.png`](../media/healthmesh-hardware-blueprint.png) | `1920×1080` | `327,370` (`0.31 MB`) | Engineering Diagram | `README.md` Hardware Blueprint | Design Spec |
| 14 | [`media/healthmesh-bom.png`](../media/healthmesh-bom.png) | `1920×1080` | `308,691` (`0.29 MB`) | Engineering Diagram | `README.md` Round 2 BoM | Design Spec |
| 15 | [`media/healthmesh-data-flow.png`](../media/healthmesh-data-flow.png) | `1920×1080` | `279,950` (`0.27 MB`) | Engineering Diagram | `README.md` & `docs/architecture/DATA-SCHEMA.md` | Design Spec |
| 16 | [`media/healthmesh-digital-twin.png`](../media/healthmesh-digital-twin.png) | `2816×1584` | `5,172,036` (`4.93 MB`) | 3D Digital Twin | `README.md` & `docs/architecture/DIGITAL-TWIN-ARCHITECTURE.md` | Conceptual |
| 17 | [`media/healthmesh-digital-twin-cutaway.png`](../media/healthmesh-digital-twin-cutaway.png) | `1376×768` | `1,736,498` (`1.66 MB`) | 3D Digital Twin | `README.md` & `docs/architecture/DIGITAL-TWIN-ARCHITECTURE.md` | Conceptual |
| 18 | [`media/healthmesh-dashboard.png`](../media/healthmesh-dashboard.png) | `1920×1080` | `283,975` (`0.27 MB`) | UI Concept Mockup | `README.md` & `docs/development/FRONTEND.md` | Concept UI |
| 19 | [`media/healthmesh-dashboard-concept.png`](../media/healthmesh-dashboard-concept.png) | `2816×1584` | `2,992,724` (`2.85 MB`) | UI Concept Mockup | `README.md` & `docs/development/FRONTEND.md` | Concept UI |
| 20 | [`media/healthmesh-signature-demo.png`](../media/healthmesh-signature-demo.png) | `2816×1584` | `5,279,490` (`5.03 MB`) | 3D Scenario Visual | `README.md` Backup Demonstration | Conceptual |
| 21 | [`media/healthmesh-demo-storyboard.png`](../media/healthmesh-demo-storyboard.png) | `1920×1080` | `282,448` (`0.27 MB`) | Engineering Storyboard | `README.md` Backup Demonstration | Design Spec |
| 22 | [`media/healthmesh-testing.png`](../media/healthmesh-testing.png) | `1376×768` | `1,801,044` (`1.72 MB`) | 3D Lab Concept | `README.md` & `docs/testing/TEST-PLAN.md` | Conceptual |
| 23 | [`media/healthmesh-roadmap.png`](../media/healthmesh-roadmap.png) | `1920×1080` | `253,918` (`0.24 MB`) | Engineering Diagram | `README.md` & `docs/roadmap/PHASE-3-ROADMAP.md` | Design Spec |
| 24 | [`media/vitalsync-team.png`](../media/vitalsync-team.png) | `1920×1080` | `283,873` (`0.27 MB`) | Team Graphic | `README.md` Team VITALSYNC | Verified Info |
| 25 | [`media/healthmesh-footer.png`](../media/healthmesh-footer.png) | `2816×1584` | `995,600` (`0.95 MB`) | Brand Visual | `README.md` Closing Banner | Conceptual |

---

## 3. Assets Requiring Caution During Reuse

- `media/healthmesh-dashboard-concept.png` depicts an illustrative multi-hospital UI concept (`415 V` / `1,256 nodes`). Whenever displayed, always accompany it with its disclaimer stating that the physical HEALTHMESH demonstrator is a **miniature four-bed, low-voltage DC academic prototype**, not a `415 V` multi-hospital network.
- Large assets (`> 4 MB`) should be loaded with `loading="lazy"` on secondary web sections inside `docs/index.html` to keep initial page load fast.
