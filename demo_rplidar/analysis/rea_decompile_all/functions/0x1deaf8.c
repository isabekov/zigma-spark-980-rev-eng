// rea decompile_all
// name: FUN_001deaf8
// address: 0x1deaf8
// body: available
// range: 0x1deaf8-0x1dec3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001deaf8(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float fVar4;
  
  FUN_001dd0e4();
  iVar1 = FUN_001d090a();
  if (iVar1 != 0) {
    FUN_001de78c();
  }
  iVar1 = FUN_001de578();
  if (iVar1 == 0) {
    iVar1 = FUN_001ddb38();
    if (iVar1 == 0) {
      if (DAT_004d3bbc == '\0') {
        iVar1 = FUN_001dbe88();
        if (iVar1 == 0) {
          uVar3 = 0;
        }
        else {
          FUN_001dd000("wf_spot_wf_into_frontier: on wall\n");
          FUN_001d0800(0x29a);
          DAT_004d3bd8 = 2;
          puVar2 = (undefined4 *)FUN_001dbcf0();
          DAT_004d3bdc = *puVar2;
          DAT_004d3be0 = puVar2[1];
          puVar2 = (undefined4 *)FUN_001dbd0c();
          DAT_004d3be4 = *puVar2;
          DAT_004d3be8 = puVar2[1];
          FUN_001dbd28(1);
          DAT_004d3bec = 1;
          FUN_001de78c();
          *param_1 = FUN_001ddd04 + 1;
          uVar3 = 0;
        }
      }
      else {
        uVar3 = FUN_001dd0e4();
        fVar4 = (float)FUN_001fb9d0(uVar3,&DAT_004d3bc0);
        if (0.15 < fVar4) {
          FUN_001dd000("handover off\n");
          FUN_001dbdac(3);
          DAT_004d3bbc = '\0';
        }
        uVar3 = 0;
      }
    }
    else {
      FUN_001dbc34();
      FUN_001d0800(0x29a);
      FUN_001d4718(0,0,600);
      uVar3 = 1;
    }
  }
  else {
    FUN_001d0800(0x29a);
    DAT_004d3bec = 1;
    FUN_001de78c();
    *param_1 = FUN_001ddd04 + 1;
    uVar3 = 0;
  }
  return uVar3;
}

