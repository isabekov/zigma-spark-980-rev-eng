// rea decompile_all
// name: FUN_0026941c
// address: 0x26941c
// body: available
// range: 0x26941c-0x2694bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0026941c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0025a2e4(param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
    FUN_0025a8a4(param_1,"too many arguments to resume");
  }
  else {
    iVar1 = FUN_0025b0d0(param_2);
    if ((iVar1 == 0) && (iVar1 = FUN_0025a3c0(param_2), iVar1 == 0)) {
      uVar2 = 0xffffffff;
      FUN_0025a8a4(param_1,"cannot resume dead coroutine");
    }
    else {
      FUN_0025a340(param_1,param_2,param_3);
      uVar2 = FUN_0025c8d4(param_2,param_1,param_3);
      if (uVar2 < 2) {
        uVar2 = FUN_0025a3c0(param_2);
        iVar1 = FUN_0025a2e4(param_1,uVar2 + 1);
        if (iVar1 == 0) {
          FUN_0025a3d0(param_2,~uVar2);
          uVar2 = 0xffffffff;
          FUN_0025a8a4(param_1,"too many results to resume");
        }
        else {
          FUN_0025a340(param_2,param_1,uVar2);
        }
      }
      else {
        uVar2 = 0xffffffff;
        FUN_0025a340(param_2,param_1,1);
      }
    }
  }
  return uVar2;
}

