// rea decompile_all
// name: FUN_001d1398
// address: 0x1d1398
// body: available
// range: 0x1d1398-0x1d14f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d1398(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  
  bVar1 = false;
  iVar2 = FUN_001d4684();
  if ((iVar2 == 0) && (iVar2 = FUN_001d6274(), iVar2 == 0)) {
    iVar2 = FUN_001dbe88();
    if (iVar2 == 0) {
      iVar2 = FUN_001d0b0c();
      if (iVar2 == 0) {
        iVar2 = FUN_001d0ac8();
        fVar5 = (float)FUN_001d0a54(((*(int *)(iVar2 + 8) - DAT_00574880) +
                                    (*(int *)(iVar2 + 4) - DAT_0057487c)) / 2);
        if (fVar5 <= 1.0) {
          fVar5 = (float)FUN_001f5640();
          if (ABS(fVar5 - DAT_00574884) <= 3.1415927) {
            uVar3 = FUN_001cf7cc(DAT_00574878);
            if (30000 < uVar3) {
              DAT_0057484c = 0x2c4;
              bVar1 = true;
            }
            goto LAB_001d14c8;
          }
        }
        DAT_0057484c = 0x2c4;
        bVar1 = true;
      }
      else {
        bVar1 = true;
      }
    }
    else {
      DAT_0057484c = 0x2c0;
      bVar1 = true;
      FUN_001dbdac(1);
    }
  }
  else {
    DAT_0057484c = 0x2c0;
    bVar1 = true;
  }
LAB_001d14c8:
  if (bVar1) {
    FUN_001d0800(0x13);
    FUN_001d12cc();
    *param_1 = 0x1d0ea9;
    uVar4 = (*(code *)*param_1)(param_1);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

