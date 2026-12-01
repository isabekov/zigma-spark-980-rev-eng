// rea decompile_all
// name: FUN_0026f554
// address: 0x26f554
// body: available
// range: 0x26f554-0x26f651 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026f554(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  FUN_0025ab34(param_1,0xfff0b9d8,&DAT_003ef2dc);
  FUN_0025aa54(param_1,0xffffffff,param_2);
  iVar1 = FUN_0025a7a0(param_1,0xffffffff);
  FUN_0025a3d0(param_1,0xfffffffd);
  if (iVar1 == 0) {
    if (*param_3 == '*') {
      uVar2 = 0x102;
    }
    else {
      uVar2 = 2;
    }
    iVar1 = dlopen(param_2,uVar2);
    if (iVar1 == 0) {
      uVar2 = dlerror();
      FUN_0025a8a4(param_1,uVar2);
      return 1;
    }
    FUN_0025ab34(param_1,0xfff0b9d8,&DAT_003ef2dc);
    FUN_0025a9a0(param_1,iVar1);
    FUN_0025a498(param_1,0xffffffff);
    FUN_0025acac(param_1,0xfffffffd,param_2);
    lVar3 = FUN_00265db4(param_1,0xfffffffe);
    FUN_0025ada8(param_1,0xfffffffe,(int)(lVar3 + 1),(int)((ulonglong)(lVar3 + 1) >> 0x20));
    FUN_0025a3d0(param_1,0xfffffffe);
  }
  if (*param_3 == '*') {
    FUN_0025a984(param_1,1);
    return 0;
  }
  iVar1 = dlsym(iVar1,param_3);
  if (iVar1 == 0) {
    uVar2 = dlerror();
    FUN_0025a8a4(param_1,uVar2);
    return 2;
  }
  FUN_0025a92c(param_1,iVar1,0);
  return 0;
}

