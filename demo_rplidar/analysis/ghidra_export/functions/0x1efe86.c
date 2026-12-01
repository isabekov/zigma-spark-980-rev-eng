
void * FUN_001efe86(undefined4 param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  
  uVar1 = FUN_001f0058();
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  pvVar2 = (void *)(operator_new(param_2 * 0x34));
  return (void *)(pvVar2);
}

