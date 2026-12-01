// rea decompile_all
// name: FUN_003a7850
// address: 0x3a7850
// body: available
// range: 0x3a7850-0x3a793f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003a7850(undefined4 param_1,byte *param_2,byte *param_3)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_120 [256];
  
  if (param_2 == (byte *)0x0) {
    *param_3 = 0;
    return 0;
  }
  uVar5 = 0;
  bVar1 = true;
  pbVar3 = param_2;
  uVar6 = 0;
  while( true ) {
    uVar2 = (uint)*pbVar3;
    pbVar4 = pbVar3 + 1;
    if (uVar2 == 0 || 0x4e < uVar5) break;
    if (uVar2 - 0x21 < 0x5e || 0xa0 < uVar2) {
      *param_3 = *pbVar3;
      uVar5 = uVar5 + 1;
      param_3 = param_3 + 1;
      bVar1 = false;
      pbVar3 = pbVar4;
    }
    else if (bVar1) {
      pbVar3 = pbVar4;
      if (uVar6 == 0) {
        uVar6 = uVar2;
      }
    }
    else {
      *param_3 = 0x20;
      uVar5 = uVar5 + 1;
      if (uVar2 != 0x20) {
        uVar6 = uVar2;
      }
      param_3 = param_3 + 1;
      bVar1 = true;
      pbVar3 = pbVar4;
    }
  }
  if (uVar5 == 0) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar5 = uVar5 - 1;
    if (uVar6 == 0) {
      uVar6 = 0x20;
    }
    param_3 = param_3 + -1;
  }
  *param_3 = 0;
  if (uVar5 != 0) {
    if (*pbVar3 != 0) {
      FUN_00393b74(param_1,"keyword truncated");
      return uVar5;
    }
    if (uVar6 != 0) {
      FUN_00393c3c(auStack_120,1,param_2);
      FUN_00393c84(auStack_120,2,4,uVar6);
      FUN_00393cd0(param_1,auStack_120,"keyword \"@1\": bad character \'0x@2\'");
      return uVar5;
    }
  }
  return uVar5;
}

