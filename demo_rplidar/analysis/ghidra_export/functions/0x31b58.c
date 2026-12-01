
void FUN_00031b58(void)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  
  DAT_0048e990 = 1;
  puVar1 = (undefined1 *)(FUN_00030b88());
  FUN_000bbcb0((void *)(puVar1));
  DataMemoryBarrier(0x1b);
  uVar3 = DAT_00474edc & 1;
  if (((DAT_00474edc & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00474edc), iVar2 != 0)) {
    DAT_00474ee4 = uVar3;
    DAT_00474ee8 = uVar3;
    DAT_00474eec = uVar3;
    DAT_00474ef0 = uVar3;
    DAT_00474ef4 = uVar3;
    DAT_00474ef8 = uVar3;
    FUN_00149744((int *)((int *)&DAT_00474ee0));
    __cxa_guard_release(&DAT_00474edc);
    __aeabi_atexit(&DAT_00474ee0,&LAB_000260e4_1,&DAT_004687e8);
  }
  FUN_000a2ae0();
  FUN_000acbdc();
  puVar1 = (undefined1 *)(FUN_000acbdc());
  FUN_00148464((float)*(double *)(puVar1 + 8),(int)((int)&DAT_00474ee0));
  FUN_001e8cd0();
  return;
}

