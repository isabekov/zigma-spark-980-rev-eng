
undefined4 FUN_001e1d80(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  iVar3 = (*DAT_004d40a8)(&DAT_004d4074,DAT_004d406e + 1);
  if (iVar3 == 0) {
    return 0;
  }
  fVar4 = FUN_001fb9d0((float *)(&DAT_004d4074),(float *)(&DAT_004d4044));
  fVar5 = BITCAST(float, FUN_001dffa8());
  fVar4 = fVar4 - fVar5;
  fVar5 = FUN_000a2ae0();
  (*(undefined4 *)&DAT_004d4094) = 2;
  cVar1 = FUN_001e1cc8((float *)(&DAT_004d4074));
  if (cVar1 == '\0') {
    if (DAT_004d4050 != 1) {
      if (fVar4 < 0.0) {
        fVar4 = -fVar4;
      }
      if (fVar4 <= (fVar5 / 1000.0) / 16.0) {
        (*(undefined4 *)&DAT_004d4094) = 0;
        goto LAB_001e1e64;
      }
    }
    (*(undefined4 *)&DAT_004d4094) = 2;
  }
  else {
    (*(undefined4 *)&DAT_004d4094) = 1;
  }
LAB_001e1e64:
  (*(float *)&DAT_004d4080) = atan2f(DAT_004d4078 - (*(float *)&DAT_004d4048),DAT_004d4074 - (*(float *)&DAT_004d4044));
  (*(float *)&DAT_004d409c) = (*(float *)&DAT_004d4044);
  (*(float *)&DAT_004d40a0) = (*(float *)&DAT_004d4048);
  DAT_004d40a4 = DAT_004d404c;
  bVar2 = FUN_001e2456((float *)((float *)&DAT_004d4030),(float *)(&DAT_004d4074));
  (*(uint *)&DAT_004d4098) = (uint)bVar2;
  mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
            ((char *)("rank[%d] dir:%d rank[%d] dir:%d"),(int)DAT_004d406e,(*(int *)&DAT_004d4054),DAT_004d406e + 1,
             (*(uint *)&DAT_004d4098));
  return 1;
}

