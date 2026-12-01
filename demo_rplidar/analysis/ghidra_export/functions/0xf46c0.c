
void FUN_000f46c0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(operator_new(0x88));
  *puVar3 = &PTR_ConfigurationData_vf00_1_0046228c;
  puVar3[1] = puVar3 + 3;
  puVar3[2] = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[0x1d] = 0;
  *(undefined1 *)(puVar3 + 0x1e) = 0;
  uVar2 = DAT_00474ed8;
  uVar1 = DAT_00474ed4;
  puVar3[9] = DAT_00474ed0;
  puVar3[10] = uVar1;
  puVar3[0xb] = uVar2;
  puVar3[0x1c] = puVar3 + 0x1e;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x11] = 0;
  puVar3[0x12] = 0;
  puVar3[0x13] = 0;
  puVar3[0xc] = 0x3f800000;
  puVar3[0x10] = 0x3f800000;
  puVar3[0x14] = 0x3f800000;
  return;
}

