
void FUN_000f4634(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(operator_new(0x44));
  puVar1[2] = 0;
  *(undefined1 *)((int)puVar1 + 0x1a) = 0xff;
  puVar1[3] = 0;
  *(undefined2 *)(puVar1 + 6) = 0;
  *puVar1 = &PTR_EvadeVFHData_vf00_1_00462158;
  puVar1[1] = 0;
  *(undefined1 *)((int)puVar1 + 0x1b) = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[4] = 0xbf800000;
  puVar1[5] = 0xbf800000;
  return;
}

