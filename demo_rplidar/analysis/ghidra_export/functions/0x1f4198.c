
void FUN_001f4198(ushort *param_1)

{
  (*(uint *)&DAT_004d5a40) = (*param_1 & 0x3ff) >> 2;
  (*(bool *)&DAT_004d5a3c)._0_1_ = (*param_1 & 1) != 0;
  (*(bool *)&DAT_004d5a3c)._1_1_ = ((byte)*param_1 & 3) >> 1 != 0;
  DAT_004d5a38 = *(undefined4 *)(param_1 + 2);
  return;
}

