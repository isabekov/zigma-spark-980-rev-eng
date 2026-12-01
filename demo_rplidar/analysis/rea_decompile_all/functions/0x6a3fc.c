// rea decompile_all
// name: FUN_0006a3fc
// address: 0x6a3fc
// body: available
// range: 0x6a3fc-0x6a50b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0006a3fc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *__ptr;
  undefined4 uVar3;
  void *__ptr_00;
  uint uVar4;
  
  DataMemoryBarrier(0x1b);
  uVar4 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0048e548), iVar2 != 0)) {
    DAT_0048e54c = 1;
    DAT_0048e550 = 1;
    DAT_0048e54d = (undefined1)uVar4;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar4;
    DAT_0048e560 = uVar4;
    DAT_0048e564 = uVar4;
    DAT_0048e568 = uVar4;
    DAT_0048e56c = uVar4;
    DAT_0048e570 = uVar4;
    DAT_0048e57c = uVar4;
    DAT_0048e584 = uVar4;
    DAT_0048e588 = uVar4;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8,0x1110,param_4);
  }
  if (DAT_0048e550 == 4) {
    uVar3 = FUN_000298bc();
    FUN_0009bd90(uVar3,8);
    iVar2 = FUN_000e045c();
  }
  else {
    iVar2 = FUN_000e045c();
  }
  if ((iVar2 != 0) && (iVar2 = FUN_000e05e4(), iVar2 != 0)) {
    FUN_000e0520(0);
  }
  __ptr = malloc(0xe);
  if (__ptr == (undefined4 *)0x0) {
    FUN_0005f75c("SendAppControl malloc failed:%d\n",0xe);
    return 0xffffffff;
  }
  uVar3 = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *__ptr = 0x404f;
  __ptr[2] = uVar3;
  __ptr[1] = 6;
  *(undefined2 *)(__ptr + 3) = uVar1;
  __ptr_00 = (void *)FUN_00069e00(0x404f,__ptr,0xe,0x4050);
  free(__ptr);
  if (__ptr_00 == (void *)0x0) {
    FUN_0005f75c("SendAppControl rpc fail\n");
    return 0xfffffffe;
  }
  if (*(int *)((int)__ptr_00 + 4) == 4) {
    free(__ptr_00);
    return 0;
  }
  FUN_0005f75c("SendAppControl rpc fail\n");
  free(__ptr_00);
  return 0xfffffffe;
}

