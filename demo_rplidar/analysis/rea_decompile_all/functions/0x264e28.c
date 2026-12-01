// rea decompile_all
// name: FUN_00264e28
// address: 0x264e28
// body: available
// range: 0x264e28-0x264ec5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00264e28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *__s1;
  
  iVar1 = FUN_0025a3c0();
  FUN_0025b9ac(param_1,"f",param_2);
  FUN_0025aa54(param_1,0xfff0b9d8,"_LOADED");
  iVar2 = FUN_00264d70(param_1,iVar1 + 1,2);
  if (iVar2 == 0) {
    FUN_0025a3d0(param_1,iVar1);
    return 0;
  }
  __s1 = (char *)FUN_0025a6e4(param_1,0xffffffff,0);
  iVar2 = strncmp(__s1,"_G.",3);
  if (iVar2 == 0) {
    FUN_0025a8a4(param_1,__s1 + 3);
    FUN_0025a408(param_1,0xfffffffe,0xffffffff);
    FUN_0025a3d0(param_1,0xfffffffe);
  }
  FUN_0025a440(param_1,0xffffffff,iVar1 + 1);
  FUN_0025a3d0(param_1,0xfffffffd);
  return 1;
}

