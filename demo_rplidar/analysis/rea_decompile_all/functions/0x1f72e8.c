// rea decompile_all
// name: FUN_001f72e8
// address: 0x1f72e8
// body: available
// range: 0x1f72e8-0x1f7483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001f72e8(float param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,char param_7)

{
  char cVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = (float)FUN_001fb9d0(param_5,param_6);
  uVar3 = FUN_001f7090(param_5,param_6);
  fVar4 = (float)FUN_00029504(uVar3,*(undefined4 *)(param_6 + 8));
  uVar3 = FUN_001d27f0(uVar3,0x40490fdb);
  fVar5 = (float)FUN_00029504(uVar3,*(undefined4 *)(param_5 + 8));
  if (param_7 != '\0') {
    uVar3 = FUN_00029504(*(undefined4 *)(param_5 + 8),*(undefined4 *)(param_6 + 8));
    fVar6 = (float)FUN_001f70dc(fVar5,param_3,param_4);
    if (((param_2 <= ABS(fVar5)) || (ABS(fVar6) <= fVar2)) || (param_1 <= ABS(fVar4))) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    if (cVar1 != '\0') {
      DAT_004d62a0 = (float)uVar3;
    }
    return cVar1;
  }
  fVar5 = (float)FUN_001f70dc(fVar5,param_3,param_4);
  if ((ABS(fVar5) <= fVar2) || (param_1 <= ABS(fVar4))) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_004d62a0 = fVar4;
  return cVar1;
}

