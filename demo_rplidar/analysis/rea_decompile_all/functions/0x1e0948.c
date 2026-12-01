// rea decompile_all
// name: FUN_001e0948
// address: 0x1e0948
// body: available
// range: 0x1e0948-0x1e0ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e0948(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  
  FUN_001e00cc(param_1,1);
  iVar2 = FUN_001dfe94();
  if (iVar2 == 0) {
    iVar2 = FUN_001e0d00(param_1);
    if (iVar2 == 1) {
      FUN_001e2818(5);
      iVar2 = 0;
    }
    else if (iVar2 == 2) {
      FUN_001e2818(5);
      sVar1 = FUN_001e082c(param_1,0x1f7);
      iVar2 = (int)sVar1;
    }
    else {
      FUN_001e261c();
      uVar3 = FUN_001dfe44();
      FUN_000a2ae0();
      FUN_001fb9d0(uVar3,&DAT_004d4108);
      iVar2 = FUN_001dfe44();
      FUN_001dfd44("begin snake turn theta=%d",(int)(*(float *)(iVar2 + 8) * 1000.0));
      FUN_001f5974(7,0);
      FUN_001e0040();
      iVar2 = FUN_001e285c(5);
      if (iVar2 == 0) {
        FUN_001fb208(0x3fc90fdb,param_1,1);
      }
      else {
        FUN_001fb138(0x3fc90fdb,param_1,1);
      }
      FUN_001dfd44("wriggle_turn\r\n");
      iVar2 = FUN_001e2318();
      if (iVar2 == 0) {
        fVar4 = (float)FUN_001f5640();
        DAT_004d40d0 = fVar4 - 3.1415927;
      }
      else {
        fVar4 = (float)FUN_001f5640();
        DAT_004d40d0 = fVar4 + 3.1415927;
      }
      *param_1 = FUN_001e0dd0 + 1;
      iVar2 = FUN_001e0dd0(param_1);
    }
  }
  else {
    FUN_001dfd44("wriggle hazard 3\r\n");
    sVar1 = FUN_001e082c(param_1,0x1fb);
    iVar2 = (int)sVar1;
  }
  return iVar2;
}

