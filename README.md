# Welcome to the Pico Stage Driver Project

The **Pico Stage Driver Project** is an open-source development of a low-cost,
open-source controller design that drives several stepper motors and implements
important safety features, such as monitoring of mechanical limit switches,
stall detection, and protective software limits. If rotational encoders in the
motors or linear encoders on the stages are available, the controller can
monitor the stage position and correct it in a feedback loop. The stages can be
controlled with serial commands via USB, or optionally from a remote control box
that incorporates a joystick for real-time multi-axis speed control, rotary
dials for fine axis positioning, and a display to indicate the stage positions.
To ease adoption, we provide driver libraries in Python and C, a driver for the
commonly used microscopy control software µManager, and an example graphical
user interface for calibration and testing.

## Content

A preprint describing the design and implementation is published here:

Mathias S. Fischer, David Grass, and Martin C. Fischer, "Modular multi-axis
stepper motor driver with remote control for use in microscopy,"
[arXiv:2511.09456](https://doi.org/10.48550/arXiv.2511.09456) (2025).

We have since updated our design, replacing the proto-boards and many of the
hand-soldered connections in the controller and remote with custom printed
circuit boards. This change required a few more haders and connectors, along
with a somewhat larger controller enclosure, but makes assembly much easier.  
Here we provide updated [Bill of Materials](BOM.md) and [Assembly
Instructions](Assembly.md), as well as more detailed [Calibration
Instructions](Calibration.md) than contained in the publication. The [Mechanical
Drawings](MechanicalDrawings/README.md), [KiCad files](KiCad/README.md) and
[Software](Software/README.md) are in their respective subdirectories.
The previous versions of these files are still available and are marked as
"solderWire".

## Contributing

We welcome your contributions with
[pull-requests](https://github.com/MCFLab/PicoStageDriver/pulls) and [issues
suggesting further
improvement](https://github.com/MCFLab/PicoStageDriver/issues)!

## Licensing

PicoStageDriver uses different licenses for its hardware designs, software, and
third-party files.

| Files | License |
| --- | --- |
| Project-owned files in `MechanicalDrawings/`, plus `Assembly.md`, `Calibration.md`, and `BOM.md` | [CERN Open Hardware Licence Version 2 – Weakly Reciprocal (CERN-OHL-W-2.0)](LICENSES/CERN-OHL-W-2.0.txt) |
| Project-authored source files in `Software/` | [GNU General Public License v3.0 only (GPL-3.0-only)](LICENSES/GPL-3.0-only.txt), as indicated in the source files or in [`REUSE.toml`](REUSE.toml) |
| `README.md` and project-owned files in `media/` | [GNU General Public License v3.0 only (GPL-3.0-only)](LICENSES/GPL-3.0-only.txt) |
| `Software/Pico/Controller/StageDriverController/TMC5240.h`, `Software/Pico/Controller/StageDriverController/TMC5240.c`, and `Software/Pico/Controller/StageDriverController/TMC5240_HW_Abstraction.h` — TRINAMIC / Analog Devices TMC driver files | [MIT](Software/TMC.LICENSE) |
| `Software/Pico/Remote/StageDriverRemote/quadrature_encoder.pio` — third-party Raspberry Pi file | [BSD-3-Clause](LICENSES/BSD-3-Clause.txt) |
| `Software/Libraries/C_Library/cJSON.h` and `Software/Libraries/C_Library/cJSON.c` — third-party cJSON code | [MIT](LICENSES/MIT.txt); full upstream notice in the source file |

Third-party files retain their upstream copyright and license notices.
For the TMC driver files, the adjacent `.license` files identify the
applicable license, and `Software/TMC.LICENSE` contains the full upstream
copyright and permission notice.
