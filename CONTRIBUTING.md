# Contributing to HEALTHMESH

Thank you for contributing to **HEALTHMESH** (`Team VITALSYNC`, Bannari Amman Institute of Technology).

## 1. Engineering Honesty Standards
- **Never** commit fabricated test metrics, sensor readings, prices, or clinical claims.
- Use accurate status labels: `COMPLETED DESIGN`, `IMPLEMENTED`, `IN DEVELOPMENT`, `SIMULATION ONLY`, `PLANNED`, `PENDING VALIDATION`.
- Always tag telemetry payloads and mockups with their true `data_source` (`prototype`, `public_dataset`, or `simulated_scenario`).

## 2. Security & Secret Hygiene
- Never commit `.env` files, Wi-Fi SSIDs/passwords, MQTT credentials, or `secrets.h`.
- Use `.env.example` and `secrets.h.example` for placeholders only.

## 3. Branch & Pull Request Workflow
1. Branch from `main` (for example `feature/<topic>` or `docs/<topic>`).
2. Keep commits focused and descriptive (`docs:`, `feat:`, `fix:`, `chore:`, `ci:`).
3. Validate Markdown links, relative image paths, and JSON files before opening a PR.
4. Use `.github/PULL_REQUEST_TEMPLATE.md` when submitting your PR.

## 4. Safety Reminder
HEALTHMESH is an academic miniature infrastructure demonstrator operating strictly on **protected low-voltage DC circuits**. Never submit schematics or firmware intended for mains AC switching or clinical patient diagnosis.
