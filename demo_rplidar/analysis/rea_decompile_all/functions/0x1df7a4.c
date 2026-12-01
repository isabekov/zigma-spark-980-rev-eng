// rea decompile_all
// name: FUN_001df7a4
// address: 0x1df7a4
// body: available
// range: 0x1df7a4-0x1df8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001df7a4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float local_1c;
  int local_18;
  undefined4 *local_14;
  
  local_14 = *(undefined4 **)(param_1 + 0x20);
  local_28 = *local_14;
  uStack_24 = local_14[1];
  uStack_20 = local_14[2];
  local_18 = FUN_001e9c92();
  iVar1 = FUN_001dd094();
  if ((iVar1 == 0) || ((uint)(local_18 - local_14[3]) < 0x65)) {
    iVar1 = FUN_001de578();
    if (iVar1 != 0) {
      DAT_004d3f2c = 2;
      DAT_004d23bc = 0x2be;
      return 1;
    }
    iVar1 = FUN_001dbe88();
    if (iVar1 != 0) {
      FUN_001dbd28(2);
      DAT_004d3f2c = 3;
      DAT_004d23bc = 0x2be;
      return 1;
    }
  }
  else {
    local_14[3] = local_18;
    uVar2 = FUN_001dd0e4();
    local_1c = (float)FUN_001fb9d0(uVar2,&local_28);
    fVar3 = (float)FUN_000a2ae0();
    if (local_1c < fVar3 / 1000.0) {
      FUN_001dd000("valid bump/cliff near target");
      DAT_004d3f2c = 1;
      DAT_004d23bc = 0x2be;
      return 1;
    }
    iVar1 = FUN_001df5ac(auStack_30);
    if (((iVar1 != 0) || (iVar1 = FUN_001df694(auStack_30), iVar1 != 0)) &&
       (iVar1 = FUN_001eb4bc(auStack_30), iVar1 != 0)) {
      FUN_001dd000("valid bump/cliff edge clean pose");
      DAT_004d3f2c = 1;
      DAT_004d23bc = 0x2be;
      return 1;
    }
  }
  return 0;
}

