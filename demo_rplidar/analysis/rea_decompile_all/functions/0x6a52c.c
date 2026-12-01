// rea decompile_all
// name: FUN_0006a52c
// address: 0x6a52c
// body: available
// range: 0x6a52c-0x6a63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0006a52c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *__ptr;
  void *__ptr_00;
  undefined4 uVar4;
  uint uVar5;
  
  DataMemoryBarrier(0x1b);
  uVar5 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0048e548), iVar3 != 0)) {
    DAT_0048e54c = 1;
    DAT_0048e550 = 1;
    DAT_0048e54d = (undefined1)uVar5;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar5;
    DAT_0048e560 = uVar5;
    DAT_0048e564 = uVar5;
    DAT_0048e568 = uVar5;
    DAT_0048e56c = uVar5;
    DAT_0048e570 = uVar5;
    DAT_0048e57c = uVar5;
    DAT_0048e584 = uVar5;
    DAT_0048e588 = uVar5;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8,0x1110,param_4);
  }
  if (DAT_0048e550 == 4) {
    uVar4 = FUN_000298bc();
    FUN_0009bd90(uVar4,8);
    iVar3 = FUN_000e045c();
  }
  else {
    iVar3 = FUN_000e045c();
  }
  if ((iVar3 != 0) && (iVar3 = FUN_000e05e4(), iVar3 != 0)) {
    FUN_000e0520(0);
  }
  __ptr = malloc(0xf);
  if (__ptr == (undefined4 *)0x0) {
    FUN_0005f75c("SendAppControl malloc failed:%d\n",0xf);
    return 0xffffffff;
  }
  uVar2 = *(undefined2 *)(param_1 + 1);
  uVar1 = *(undefined1 *)((int)param_1 + 6);
  __ptr[2] = *param_1;
  *__ptr = 0x404f;
  *(undefined2 *)(__ptr + 3) = uVar2;
  __ptr[1] = 7;
  *(undefined1 *)((int)__ptr + 0xe) = uVar1;
  __ptr_00 = (void *)FUN_00069e00(0x404f,__ptr,0xf,0x4050);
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

