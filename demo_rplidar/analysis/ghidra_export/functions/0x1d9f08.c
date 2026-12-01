
undefined4 FUN_001d9f08(float *param_1,float *param_2)

{
  int va5;
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = atan2f(param_2[1] - param_1[1],*param_2 - *param_1);
  fVar2 = FUN_00029504(fVar2,param_2[2]);
  fVar2 = FUN_0001fa44(fVar2);
  fVar3 = FUN_001d763c((undefined4)((int)DAT_004d3a20));
  DAT_004d3a20 = (short)(int)fVar3;
  fVar3 = FUN_001d763c((undefined4)((int)DAT_004d3a22));
  DAT_004d3a22 = (short)(int)fVar3;
  va5 = (int)DAT_004d3a22 + (int)DAT_004d3a20;
  if ((va5 < 0) || (2.0943952 <= fVar2)) {
    if ((va5 < 0) && (2.0943952 < fVar2)) {
      return 1;
    }
    mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
              ((char *)("vw:not demand dir(%d,%d)->(%d,%d),t=%d,v=%d\n"),(int)(*param_1 * 1000.0),
               (int)(param_1[1] * 1000.0),(int)(*param_2 * 1000.0),(int)(param_2[1] * 1000.0),
               (int)(param_2[2] * 1000.0),va5);
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

