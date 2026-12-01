// rea decompile_all
// name: FUN_003a2ec0
// address: 0x3a2ec0
// body: available
// range: 0x3a2ec0-0x3a2f99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a2ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar1 = FUN_0039189c(param_1,"cHRM Red X");
  uVar2 = FUN_0039189c(param_1,"cHRM Red Y");
  uVar3 = FUN_0039189c(param_1,"cHRM Red Z");
  uVar4 = FUN_0039189c(param_1,"cHRM Red X");
  uVar5 = FUN_0039189c(param_1,"cHRM Red Y");
  uVar6 = FUN_0039189c(param_1,"cHRM Red Z");
  uVar7 = FUN_0039189c(param_1,"cHRM Red X");
  uVar8 = FUN_0039189c(param_1,"cHRM Red Y");
  uVar9 = FUN_0039189c(param_5,param_1,"cHRM Red Z");
  FUN_003a2d7c(param_1,param_2,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  return;
}

