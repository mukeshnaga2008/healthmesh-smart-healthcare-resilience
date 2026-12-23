# HEALTHMESH — Backend Service (`backend/`)

**Stack:** Python 3.11+ &bull; FastAPI &bull; Paho MQTT &bull; Pydantic &bull; SQLAlchemy &bull; PostgreSQL &bull; Pandas &bull; NumPy &bull; NetworkX  
**Status:** `PLANNED` *(API design defined; implementation scheduled for Phase 3.)*

## Planned Structure
```text
backend/
├── README.md
├── .env.example
├── requirements.txt
└── app/                     # [PLANNED FOR PHASE 3] FastAPI main, MQTT worker, Pydantic schemas, DB models & NetworkX engine
```

## Setup Notes (When Implemented in Phase 3)
1. Copy `.env.example` to `.env` (never commit `.env`) and configure PostgreSQL + Mosquitto credentials.
2. Create a Python virtual environment and install dependencies from `requirements.txt`.
3. See [`docs/development/BACKEND.md`](../docs/development/BACKEND.md) and [`docs/architecture/DATA-SCHEMA.md`](../docs/architecture/DATA-SCHEMA.md).
