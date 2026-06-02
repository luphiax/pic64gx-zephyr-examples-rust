.. _rust-blinky-smp-sample:

Rust Blinky SMP
###############

Overview
********

This sample is a PIC64GX SMP variant of the Rust Zephyr blinky application. It
is intended to run as a standalone HSS-loaded Zephyr payload on ``u54_1``
through ``u54_4``.

The application keeps the same Rust GPIO logic as ``rust_blinky_amp``, but uses
SMP Zephyr configuration instead of the AMP single-hart overlay.

Building and Running
********************

From a Zephyr workspace initialized with this repository:

.. code-block:: bash

   west build -p always -b pic64gx_curiosity_kit apps/rust_blinky_smp

The resulting ``build/zephyr/zephyr.elf`` can then be packaged with the SMP DDR
payload configuration:

.. code-block:: bash

   west generate-payload payload-configs/smp_ddr.yaml output.bin

Notes
*****

Rust support on this PIC64GX Zephyr port is known to work for the AMP blinky
case. The SMP Rust variant should be treated as an explicit validation target
until it has been built and tested on hardware.
