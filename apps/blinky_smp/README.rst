.. _blinky-smp-sample:

Blinky SMP
##########

Overview
********

This sample is a PIC64GX SMP variant of the classic Zephyr blinky demo. It is
intended to run as a standalone HSS-loaded Zephyr payload on ``u54_1`` through
``u54_4``.

Unlike the AMP variant, this sample does not disable the other U54 harts and
does not relocate Zephyr into the AMP DDR carveout.

Building and Running
********************

From a Zephyr workspace initialized with this repository:

.. code-block:: bash

   west build -p always -b pic64gx_curiosity_kit apps/blinky_smp

The resulting ``build/zephyr/zephyr.elf`` can then be packaged with the SMP DDR
payload configuration:

.. code-block:: bash

   west generate-payload payload-configs/smp_ddr.yaml output.bin
