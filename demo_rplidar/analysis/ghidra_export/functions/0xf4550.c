
void FUN_000f4550(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(operator_new(0x1c));
  *puVar1 = &PTR_TextData_vf00_1_00462388;
  puVar1[2] = 0;
  puVar1[1] = puVar1 + 3;
  *(undefined1 *)(puVar1 + 3) = 0;
  return;
}

