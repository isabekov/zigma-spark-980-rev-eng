
void FUN_001e21a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  
  fVar2 = BITCAST(float, FUN_001dffa8());
  if (fVar2 <= 0.0) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("wr:rankwidth\r\n"));
  }
  puVar1 = (undefined4 *)((undefined4 *)FUN_001dfe44());
  FUN_001e0040();
  (*(undefined4 *)&DAT_004d4030) = *param_1;
  (*(undefined4 *)&DAT_004d4034) = param_1[1];
  DAT_004d4038 = param_1[2];
  DAT_004d403c = param_1[3];
  DAT_004d4040 = param_1[4];
  DAT_004d4044 = param_1[5];
  DAT_004d4048 = param_1[6];
  DAT_004d404c = param_1[7];
  (*(undefined4 *)&DAT_004d4050) = param_1[8];
  DAT_004d4054 = param_1[9];
  DAT_004d4058 = param_1[10];
  DAT_004d405c = param_1[0xb];
  DAT_004d4060 = param_1[0xc];
  (*(undefined2 *)&DAT_004d406c) = 0;
  (*(undefined2 *)&DAT_004d406e) = 0;
  (*(undefined2 *)&DAT_004d4070) = 0;
  (*(undefined4 *)&DAT_004d4064) = 0;
  (*(undefined4 *)&DAT_004d4068) = puVar1[2];
  FUN_001e29bc();
  DAT_004d40e8 = 0;
  (*(undefined1 *)&DAT_004d40e9) = 0;
  (*(undefined4 *)&DAT_004d40f8) = *puVar1;
  (*(undefined4 *)&DAT_004d40fc) = puVar1[1];
  FUN_001e014c();
  (*(undefined4 *)&DAT_004d40ec) = 0;
  (*(undefined4 *)&DAT_004d40f0) = 0x477fff00;
  (*(undefined4 *)&DAT_004d40f4) = 0;
  DAT_004d40ea = 0;
  DAT_004d4108 = *puVar1;
  DAT_004d410c = puVar1[1];
  DAT_004d4110 = 0;
  DAT_004d4134 = 0;
  FUN_001e2818((sbyte)(1));
  FUN_001e2818((sbyte)(4));
  FUN_001e2818((sbyte)(5));
  FUN_001e2818((sbyte)(3));
  FUN_001e2818((sbyte)(6));
  FUN_001e2818((sbyte)(8));
  FUN_001e2818((sbyte)(9));
  FUN_001e0020();
  return;
}

