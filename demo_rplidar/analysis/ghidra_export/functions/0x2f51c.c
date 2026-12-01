
void FUN_0002f51c(void)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)((*(void **)&DAT_0048e99c));
  while (pvVar1 != (void *)0x0) {
    FUN_0002f410((undefined4)(&DAT_0048e994),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar2);
  }
  (*(void **)&DAT_0048e99c) = (void *)((void *)0x0);
  DAT_0048e9a0 = (undefined4 *)(&DAT_0048e998);
  DAT_0048e9a4 = (undefined4 *)(&DAT_0048e998);
  DAT_0048e9a8 = 0;
  DAT_0048e9bc = 0;
  DAT_0048e9bd = 0;
  DAT_0048e9be = 0;
  DAT_0048e9c0 = 0;
  return;
}

