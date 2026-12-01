
void FUN_001e50a4(void)

{
  float fVar1;
  float fVar2;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1e3d4c((char *)("mop_init_config"));
  if (DAT_004d46d8 == 1) {
    fVar1 = BITCAST(float, FUN_000a2ac0());
    DAT_004d46dc = fVar1 * 0.55;
    fVar1 = BITCAST(float, FUN_000a2ac0());
    DAT_004d46e0 = fVar1 * 4.0;
    fVar1 = BITCAST(float, FUN_000a2ac0());
    DAT_004d46e4 = fVar1 * 1.4;
    fVar1 = atan2f(DAT_004d46e0,DAT_004d46dc);
    DAT_004d46e8 = (1.5707964 - fVar1) + (1.5707964 - fVar1);
    fVar1 = tanf(DAT_004d46e8 / 2.0);
    DAT_004d46ec = fVar1 * DAT_004d46e4;
    fVar2 = DAT_004d46dc + DAT_004d46ec;
    fVar1 = DAT_004d46dc - DAT_004d46ec;
  }
  else {
    fVar1 = FUN_000a2ae0();
    DAT_004d46dc = fVar1 * 0.3;
    fVar1 = FUN_000a2ae0();
    DAT_004d46e0 = fVar1 * 1.75;
    fVar1 = FUN_000a2ae0();
    DAT_004d46e4 = fVar1 * 0.875;
    fVar1 = atan2f(DAT_004d46e0,DAT_004d46dc);
    DAT_004d46e8 = (1.5707964 - fVar1) + (1.5707964 - fVar1);
    fVar1 = tanf(DAT_004d46e8 / 2.0);
    DAT_004d46ec = fVar1 * DAT_004d46e4;
    fVar2 = DAT_004d46dc + DAT_004d46ec;
    fVar1 = DAT_004d46dc - DAT_004d46ec;
  }
  DAT_004d46fc = DAT_004d46dc * 1.75;
  DAT_004d46f8 = DAT_004d46dc * 0.25;
  DAT_004d46f4 = fVar1 / 2.0;
  DAT_004d46f0 = fVar2 / 2.0;
  return;
}

