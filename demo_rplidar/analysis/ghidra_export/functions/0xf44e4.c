
void FUN_000f44e4(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(operator_new(0xc));
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  *puVar1 = &PTR_ActuatorCmd_vf00_1_0046213c;
  return;
}

