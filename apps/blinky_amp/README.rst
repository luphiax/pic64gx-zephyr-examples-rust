.. _blinky-amp-sample:

Blinky AMP
##########

Overview
********

This sample is a standalone PIC64GX AMP variant of the classic Zephyr blinky
demo. It is intended to run on ``u54_4`` as an HSS-loaded Zephyr payload while
Linux uses the remaining U54 harts.

The board overlay relocates the firmware into the dedicated DDR carveout at
``0x91c00000`` and routes the console to ``uart2``.

Building and Running
********************

From a Zephyr workspace initialized with this repository:

.. code-block:: bash

   west build -p -b pic64gx_curiosity_kit apps/blinky_amp

The resulting ``zephyr/zephyr.elf`` can then be packaged with one of the
payload configurations under ``payload-configs/``.
