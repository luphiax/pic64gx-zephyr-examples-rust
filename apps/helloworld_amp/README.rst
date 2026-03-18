.. _helloworld-amp-sample:

Hello World AMP
###############

Overview
********

This sample is a standalone PIC64GX AMP variant of a simple hello world
application. It is intended to run on ``u54_4`` as an HSS-loaded Zephyr payload
alongside Linux running on the remaining U54 harts.

The sample reuses the PIC64GX AMP board overlay from ``blinky_amp`` so that the
firmware is linked into the dedicated ``0x91c00000`` carveout and uses
``uart2`` for console output.

Building and Running
********************

From a Zephyr workspace initialized with this repository:

.. code-block:: bash

   west build -p -b pic64gx_curiosity_kit apps/helloworld_amp

The resulting ``zephyr/zephyr.elf`` can then be packaged with one of the
payload configurations under ``payload-configs/``.
