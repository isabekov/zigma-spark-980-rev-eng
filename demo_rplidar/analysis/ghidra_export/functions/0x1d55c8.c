
void FUN_001d55c8(float param_1,int *param_2,undefined4 *param_3,undefined2 *param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  bool bVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  ulonglong uVar7;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("turn_rcf\r\n"));
  bVar1 = true;
  FUN_001d4bf4();
  (*(uint *)&DAT_004d2270) = (uint)(0.0 < param_1);
  (*(uint *)&DAT_004d2274) = (*(uint *)&DAT_004d2270);
  if (param_3 == (undefined4 *)0x0) {
    DAT_004d2280 = 0x3fffff;
    (*(undefined4 *)&DAT_004d2284) = CONCAT31((*(undefined3 *)&DAT_004d2284)._1_3_,1);
  }
  else {
    DAT_004d2280 = *param_3;
    (*(undefined4 *)&DAT_004d2284) = param_3[1];
  }
  fVar5 = BITCAST(float, FUN_001f5640());
  fVar5 = fVar5 + param_1;
  mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("new tar ori %d\r\n"),(int)(fVar5 * 100.0));
  if ((char)DAT_004d2284 == '\0') {
    uVar3 = 6;
  }
  else {
    uVar3 = 10;
  }
  if (((((*(char *)&DAT_00470e62) != '\x01') && (DAT_004d22b2 < uVar3)) &&
      (fVar6 = FUN_001d4d80((int)(0x4d2264)), ABS(fVar6) < 0.1)) &&
     (fVar6 = FUN_00029504(fVar5,DAT_004d2278), ABS(fVar6) < 1.0471976)) {
    bVar1 = false;
  }
  if (bVar1) {
    (*(undefined4 *)&DAT_004d2290) = 0;
    DAT_004d22a0 = 0x3da3d70a;
    DAT_004d22b2 = 0;
  }
  uVar7 = FUN_001e9c92();
  DAT_004d22b4 = (undefined4)uVar7;
  FUN_001f4d90((undefined4 *)((undefined4 *)&DAT_004d2294));
  DAT_004d22b0 = 0;
  DAT_004d22ac = 0;
  DAT_004d22a4 = 0;
  DAT_004d228c = param_6;
  DAT_004d23bc = 0;
  if (param_4 == (undefined2 *)0x0) {
    (*(undefined2 *)&DAT_004d227e) = 0;
    (*(undefined2 *)&DAT_004d227c) = 0;
  }
  else {
    (*(undefined2 *)&DAT_004d227e) = param_4[1];
    (*(undefined2 *)&DAT_004d227c) = *param_4;
  }
  DAT_004d2278 = fVar5;
  (*(undefined4 *)&DAT_004d2288) = param_5;
  FUN_001f5974((uint)(5),(int)(1));
  FUN_001cf83c();
  if (param_2 == (int *)0x0) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("queue_29\r\n"));
    FUN_001d5b56((undefined4)(FUN_001d4cb0 + 1),(undefined4)(0),(undefined1)(1));
    if (param_7 != 0) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("queue_30\r\n"));
      FUN_001d5b56((undefined4)(param_7),(undefined4)(0),(undefined1)(0));
    }
  }
  else {
    iVar4 = param_2[1];
    mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("go in turn\r\n"));
    uVar2 = FUN_001d4cb0((undefined4 *)(param_2));
    if ((param_7 == 0) || (param_2[1] != iVar4)) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("stf0\r\n"));
    }
    else if ((short)uVar2 == 0) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("stf1=%x\r\n"),param_7);
      param_2[1] = param_7;
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("stf2\r\n"));
      *param_2 = param_7;
    }
  }
  return;
}

