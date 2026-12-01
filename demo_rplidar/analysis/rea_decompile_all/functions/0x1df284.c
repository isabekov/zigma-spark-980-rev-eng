// rea decompile_all
// name: FUN_001df284
// address: 0x1df284
// body: available
// range: 0x1df284-0x1df37b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001df284(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float local_14;
  
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  local_20 = *puVar3;
  uStack_1c = puVar3[1];
  uStack_18 = puVar3[2];
  uVar1 = FUN_001dd0e4();
  local_14 = (float)FUN_001fb9d0(uVar1,&local_20);
  iVar2 = FUN_001d496c();
  if (iVar2 == 0) {
    fVar4 = (float)FUN_000a2ae0();
    if ((fVar4 / 1000.0 <= local_14) || (iVar2 = FUN_001dd094(), iVar2 == 0)) {
      iVar2 = FUN_001de578();
      if (iVar2 == 0) {
        iVar2 = FUN_001dbe88();
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          FUN_001dbd28(2);
          DAT_004d3f2c = 3;
          DAT_004d23bc = 0x2be;
          uVar1 = 1;
        }
      }
      else {
        DAT_004d3f2c = 2;
        DAT_004d23bc = 0x2be;
        uVar1 = 1;
      }
    }
    else {
      DAT_004d3f2c = 0;
      DAT_004d23bc = 0x2be;
      uVar1 = 1;
    }
  }
  else {
    DAT_004d3f2c = 1;
    DAT_004d23bc = 0x2be;
    uVar1 = 1;
  }
  return uVar1;
}

