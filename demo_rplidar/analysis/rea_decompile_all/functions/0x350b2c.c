// rea decompile_all
// name: FUN_00350b2c
// address: 0x350b2c
// body: available
// range: 0x350b2c-0x350e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00350b2c(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  FUN_00350628();
  iVar9 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 0x10) - iVar9 >> 5;
  if (iVar1 < 5) {
LAB_00350e7c:
    *(undefined1 *)(param_1 + 0x20) = 1;
    return;
  }
  iVar10 = 0x10;
  do {
    iVar9 = iVar9 + iVar10 * 8;
    iVar5 = FUN_003503cc(iVar9);
    if (iVar5 == 0) {
      local_70 = 0.0;
      local_6c = 0.0;
      local_68 = 0.0;
      local_64 = 0.0;
      local_60 = 0.0;
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
      if (*(int *)(iVar9 + 0x1c) == 0) {
        uVar6 = FUN_00350314(param_1,iVar10,0x13);
        uVar7 = FUN_00350314(param_1,uVar6,0x13);
        FUN_0035033c(param_1,iVar10,&local_70);
        FUN_00350368(param_1,iVar10,&local_68);
        FUN_0035033c(param_1,uVar6,&local_60);
        FUN_00350368(param_1,uVar6,&local_58);
        fVar12 = local_64 - local_6c;
        fVar13 = local_58 - local_60;
        fVar15 = local_68 - local_70;
        fVar14 = local_54 - local_5c;
        fVar2 = fVar15 * fVar14 - fVar12 * fVar13;
        if (fVar2 == 0.0) goto LAB_00350b64;
        fVar2 = 1.0 / fVar2;
        fVar3 = ((local_6c + local_64) * fVar12 + (local_70 + local_68) * fVar15) * -0.5;
        fVar4 = ((local_5c + local_54) * fVar14 + (local_60 + local_58) * fVar13) * -0.5;
        fVar12 = (fVar12 * fVar4 - fVar3 * fVar14) * fVar2;
        fVar2 = (fVar3 * fVar13 - fVar15 * fVar4) * fVar2;
        if ((1.7014117e+38 <= ABS(fVar12)) || (1.7014117e+38 <= ABS(fVar2))) goto LAB_00350b64;
        iVar5 = *(int *)(param_1 + 0xc);
        iVar11 = *(int *)(param_1 + 0xc);
        local_50 = fVar12;
        local_4c = fVar2;
        uVar8 = FUN_00350a8c(param_1,&local_50,1,0);
        *(undefined4 *)(iVar11 + ((int)uVar7 >> 2) * 0x20 + (7 - (uVar7 & 2)) * 4) = uVar8;
        *(undefined4 *)(iVar5 + ((int)uVar6 >> 2) * 0x20 + (7 - (uVar6 & 2)) * 4) = uVar8;
        iVar5 = *(int *)(iVar9 + 0x14);
        *(undefined4 *)(iVar9 + 0x1c) = uVar8;
      }
      else {
LAB_00350b64:
        iVar5 = *(int *)(iVar9 + 0x14);
      }
      if (iVar5 == 0) {
        uVar6 = FUN_00350314(param_1,iVar10,0x31);
        uVar7 = FUN_00350314(param_1,uVar6,0x31);
        FUN_0035033c(param_1,iVar10,&local_70);
        FUN_00350368(param_1,iVar10,&local_68);
        FUN_0035033c(param_1,uVar6,&local_60);
        FUN_00350368(param_1,uVar6,&local_58);
        fVar12 = local_64 - local_6c;
        fVar13 = local_58 - local_60;
        fVar15 = local_68 - local_70;
        fVar14 = local_54 - local_5c;
        fVar2 = fVar15 * fVar14 - fVar12 * fVar13;
        if (fVar2 != 0.0) {
          fVar2 = 1.0 / fVar2;
          fVar3 = ((local_6c + local_64) * fVar12 + (local_70 + local_68) * fVar15) * -0.5;
          fVar4 = ((local_5c + local_54) * fVar14 + (local_60 + local_58) * fVar13) * -0.5;
          fVar12 = (fVar12 * fVar4 - fVar3 * fVar14) * fVar2;
          fVar2 = (fVar3 * fVar13 - fVar15 * fVar4) * fVar2;
          if ((ABS(fVar12) < 1.7014117e+38) && (ABS(fVar2) < 1.7014117e+38)) {
            iVar5 = *(int *)(param_1 + 0xc);
            iVar11 = *(int *)(param_1 + 0xc);
            local_50 = fVar12;
            local_4c = fVar2;
            uVar8 = FUN_00350a8c(param_1,&local_50,1,0);
            *(undefined4 *)(iVar11 + ((int)uVar7 >> 2) * 0x20 + ((uVar7 & 2) + 5) * 4) = uVar8;
            *(undefined4 *)(iVar5 + ((int)uVar6 >> 2) * 0x20 + ((uVar6 & 2) + 5) * 4) = uVar8;
            *(undefined4 *)(iVar9 + 0x14) = uVar8;
          }
        }
      }
    }
    if (iVar1 * 4 == iVar10 + 4) goto LAB_00350e7c;
    iVar10 = iVar10 + 4;
    iVar9 = *(int *)(param_1 + 0xc);
  } while( true );
}

