.. _helloworld-smp-sample:

Hello World SMP
###############

Overview
********

This sample is a standalone PIC64GX SMP variant of a simple hello world
application. It is intended to run as an HSS-loaded Zephyr payload on ``u54_1``
through ``u54_4``.

Unlike the AMP variant, this sample keeps the U54 harts enabled and uses the
standard PIC64GX board memory/console settings.

Building and Running
********************

From a Zephyr workspace initialized with this repository:

.. code-block:: bash

   west build -p always -b pic64gx_curiosity_kit apps/helloworld_smp

The resulting ``build/zephyr/zephyr.elf`` can then be packaged with the SMP DDR
payload configuration:

.. code-block:: bash

   west generate-payload payload-configs/smp_ddr.yaml output.bin
