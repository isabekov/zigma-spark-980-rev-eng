// rea decompile_all
// name: FUN_00266600
// address: 0x266600
// body: available
// range: 0x266600-0x2666af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266600(int param_1,int param_2,uint *param_3,int param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 7) {
    uVar2 = *param_3;
    if (param_4 == 7) {
      uVar1 = uVar2 & 0x100;
      uVar3 = *param_5;
      if ((int)uVar2 <= (int)uVar3) {
        if (-1 < (int)(uVar3 << 0x17)) goto LAB_00266620;
        goto LAB_00266634;
      }
      if (uVar1 != 0) goto LAB_00266686;
      uVar1 = uVar3 & 0x100;
      if ((int)uVar2 < (int)(uint)*(byte *)(param_1 + 0x2a)) goto LAB_00266678;
    }
    else {
      if ((int)uVar2 < 0) {
        return;
      }
      if ((int)(uVar2 << 0x17) < 0) {
        return;
      }
      if ((int)uVar2 < (int)(uint)*(byte *)(param_1 + 0x2a)) {
        return;
      }
      uVar3 = 0xffffffff;
      uVar1 = 0x100;
    }
    *(char *)(param_1 + 0x2c) = *(char *)(param_1 + 0x2c) + -1;
  }
  else {
    if (param_4 != 7) {
      return;
    }
    uVar3 = *param_5;
    if (-2 < (int)uVar3) {
      if ((int)(uVar3 << 0x17) < 0) {
        return;
      }
      uVar1 = 0x100;
      uVar2 = 0xffffffff;
LAB_00266620:
      if ((int)(uint)*(byte *)(param_1 + 0x2a) <= (int)uVar3) {
        *(char *)(param_1 + 0x2c) = *(char *)(param_1 + 0x2c) + -1;
      }
LAB_00266634:
      if (uVar1 != 0) {
        return;
      }
      if ((int)uVar2 < (int)(uint)*(byte *)(param_1 + 0x2a)) {
        return;
      }
      goto LAB_0026663e;
    }
LAB_00266686:
    uVar1 = uVar3 & 0x100;
  }
LAB_00266678:
  if (uVar1 != 0) {
    return;
  }
  if ((int)uVar3 < (int)(uint)*(byte *)(param_1 + 0x2a)) {
    return;
  }
LAB_0026663e:
  *(char *)(param_1 + 0x2c) = *(char *)(param_1 + 0x2c) + -1;
  return;
}

