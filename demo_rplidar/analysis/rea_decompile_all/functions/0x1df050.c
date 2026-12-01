// rea decompile_all
// name: FUN_001df050
// address: 0x1df050
// body: available
// range: 0x1df050-0x1df22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001df050(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined2 local_28;
  undefined2 local_26;
  undefined1 auStack_24 [4];
  float *local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_28 = 0;
  local_26 = 0;
  local_14 = &DAT_004d3c00 + DAT_004d3f24 * 2;
  local_18 = FUN_001dd0e4();
  FUN_001cf826(auStack_24);
  local_1c = (float)FUN_001fb9d0(local_18,local_14);
  iVar2 = FUN_001dd0bc();
  if (iVar2 != 0) {
    DAT_004d3f2c = 1;
    return 1;
  }
  iVar2 = FUN_001de578();
  if (iVar2 != 0) {
    DAT_004d3f2c = 2;
    FUN_001dd000("gtp:out area");
    return 1;
  }
  iVar2 = FUN_001dbe88();
  if (iVar2 != 0) {
    FUN_001dbd28(3);
    DAT_004d3f2c = 3;
    FUN_001dd000("gtp:into virtual wall");
    return 1;
  }
  FUN_001e9c92();
  if ((local_1c < 0.05) ||
     ((DAT_004d3f24 + 1 < DAT_004d3f20 && (fVar4 = (float)FUN_000a2ae0(), local_1c < fVar4 / 2000.0)
      ))) {
    DAT_004d3f24 = DAT_004d3f24 + 1;
    if (DAT_004d3f20 <= DAT_004d3f24) {
      FUN_001dd000("gtp:no point to go");
      FUN_001d4718(0,0,600);
      DAT_004d3f2c = 4;
      return 1;
    }
    local_20 = (float *)(&DAT_004d3c00 + DAT_004d3f24 * 2);
    FUN_001dd000("gtp:next_point(%d,%d)",(int)(*local_20 * 1000.0),
                 (int)((float)(&DAT_004d3c04)[DAT_004d3f24 * 2] * 1000.0));
  }
  else {
    local_34 = 0xffffffff;
    uVar3 = FUN_001dd0e4();
    sVar1 = FUN_001cf9a4();
    FUN_001e6700(local_14,uVar3,(int)sVar1,0x32,auStack_2c,auStack_30,1,0xffffffff,&local_34,0);
    FUN_001d47bc(auStack_2c,auStack_30);
  }
  return 0;
}

