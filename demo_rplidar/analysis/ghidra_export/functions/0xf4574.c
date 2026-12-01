
void FUN_000f4574(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(operator_new(0x24));
  *puVar1 = &PTR_TaskInitData_vf00_1_004621ac;
  puVar1[4] = 0;
  puVar1[3] = puVar1 + 5;
  *(undefined1 *)(puVar1 + 5) = 0;
  return;
}

