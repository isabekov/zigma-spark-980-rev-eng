// rea decompile_all
// name: FUN_001d2d38
// address: 0x1d2d38
// body: available
// range: 0x1d2d38-0x1d2ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d2d38(float param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  
  if (2.3561945 < ABS(param_1)) {
    if (4 < DAT_004d1f24) {
      if (DAT_004d1edc == 0) {
        DAT_004d1f28 = 4;
      }
      else {
        DAT_004d1f28 = 3;
      }
      FUN_001d2820("evade_done: max local trap\n");
      return 1;
    }
    pfVar1 = (float *)FUN_001d28b4();
    local_28 = *pfVar1;
    local_24 = pfVar1[1];
    local_20 = pfVar1[2];
    for (local_14 = 0; local_14 < (int)(uint)DAT_004d1f24; local_14 = local_14 + 1) {
      iVar5 = local_14 * 0xc;
      local_34 = *(undefined4 *)(&DAT_004d1ef4 + iVar5);
      uStack_30 = *(undefined4 *)(&DAT_004d1ef8 + iVar5);
      uStack_2c = *(undefined4 *)(&DAT_004d1efc + iVar5);
      iVar5 = FUN_001d2928(0x3d8f5c29,0x3f060a92,&local_34,&local_28);
      if (iVar5 != 0) {
        if (DAT_004d1edc == 0) {
          DAT_004d1f28 = 4;
        }
        else {
          DAT_004d1f28 = 3;
        }
        FUN_001d2820("evade_done: local trap similar\n");
        return 1;
      }
    }
    local_18 = atan2f(DAT_004d1ecc - local_24,DAT_004d1ec8 - local_28);
    local_1c = (float)FUN_00029504(local_18,local_20);
    local_1c = ABS(local_1c);
    if (local_1c < 1.5707964) {
      FUN_001cf9fa(0x40000,200);
    }
    uVar6 = (uint)DAT_004d1f24;
    puVar2 = (undefined4 *)FUN_001d28b4();
    iVar5 = uVar6 * 0xc;
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    *(undefined4 *)(&DAT_004d1ef4 + iVar5) = *puVar2;
    *(undefined4 *)(&DAT_004d1ef8 + iVar5) = uVar3;
    *(undefined4 *)(&DAT_004d1efc + iVar5) = uVar4;
    DAT_004d1f24 = DAT_004d1f24 + 1;
  }
  return 0;
}

