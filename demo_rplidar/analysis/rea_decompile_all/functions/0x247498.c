// rea decompile_all
// name: FUN_00247498
// address: 0x247498
// body: available
// range: 0x247498-0x247805 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00247498(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_2c;
  
  iVar4 = (int)param_3 - (int)param_1;
  if (iVar4 < 0x220) {
    return;
  }
  if (param_4 == 0) {
LAB_00247600:
    iVar9 = (iVar4 >> 5) + -2 >> 1;
    puVar3 = param_1 + iVar9 * 8;
    local_2c = param_3;
    while( true ) {
      local_60 = *puVar3;
      local_5c = puVar3[1];
      local_58 = puVar3[2];
      local_54 = puVar3[3];
      local_50 = puVar3[4];
      puVar3 = puVar3 + -8;
      FUN_0024730c(param_1,iVar9,iVar4 >> 5,&local_60);
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
    }
    puVar3 = local_2c;
    do {
      local_60 = puVar3[-8];
      uVar5 = *param_1;
      iVar4 = (int)(puVar3 + -8) - (int)param_1;
      local_58 = puVar3[-6];
      local_50 = puVar3[-4];
      local_5c = puVar3[-7];
      local_54 = puVar3[-5];
      *param_1 = local_60;
      puVar3[-8] = uVar5;
      uVar5 = param_1[1];
      param_1[1] = puVar3[-7];
      puVar3[-7] = uVar5;
      uVar2 = param_1[2];
      uVar5 = param_1[4];
      param_1[2] = puVar3[-6];
      puVar3[-6] = uVar2;
      uVar2 = param_1[3];
      param_1[3] = puVar3[-5];
      puVar3[-5] = uVar2;
      puVar3[-4] = uVar5;
      FUN_0024730c(param_1,0,iVar4 >> 5,&local_60);
      puVar3 = puVar3 + -8;
    } while (0x3f < iVar4);
    return;
  }
  local_2c = param_3;
LAB_002474cc:
  fVar12 = (float)param_1[0xb];
  param_4 = param_4 + -1;
  fVar11 = (float)local_2c[-5];
  puVar3 = param_1 + (((int)local_2c - (int)param_1 >> 5) - ((int)local_2c - (int)param_1 >> 0x1f)
                     >> 1) * 8;
  fVar13 = (float)puVar3[3];
  if (fVar13 <= fVar12) {
    if (fVar11 <= fVar12) {
      if (fVar11 <= fVar13) {
        uVar8 = *puVar3;
        uVar2 = *param_1;
        uVar10 = param_1[1];
        uVar14 = param_1[2];
        uVar6 = param_1[3];
        uVar5 = param_1[4];
        *puVar3 = uVar2;
        *param_1 = uVar8;
        uVar8 = puVar3[4];
        param_1[1] = puVar3[1];
        param_1[2] = puVar3[2];
        uVar15 = puVar3[3];
        param_1[4] = uVar8;
        param_1[3] = uVar15;
        *puVar3 = uVar2;
        puVar3[1] = uVar10;
        puVar3[2] = uVar14;
        puVar3[3] = uVar6;
        fVar12 = (float)param_1[3];
        fVar11 = (float)local_2c[-5];
        puVar3[4] = uVar5;
        goto LAB_00247544;
      }
LAB_00247746:
      uVar10 = local_2c[-8];
      uVar6 = *param_1;
      uVar8 = param_1[1];
      uVar5 = param_1[2];
      fVar11 = (float)param_1[3];
      uVar2 = param_1[4];
      local_2c[-8] = uVar6;
      *param_1 = uVar10;
      uVar10 = local_2c[-4];
      param_1[1] = local_2c[-7];
      param_1[2] = local_2c[-6];
      uVar14 = local_2c[-5];
      param_1[4] = uVar10;
      param_1[3] = uVar14;
      local_2c[-8] = uVar6;
      local_2c[-7] = uVar8;
      local_2c[-6] = uVar5;
      local_2c[-5] = fVar11;
      local_2c[-4] = uVar2;
      fVar12 = (float)param_1[3];
      goto LAB_00247544;
    }
    uVar2 = param_1[9];
    uVar5 = param_1[10];
    param_1[9] = param_1[1];
    param_1[1] = uVar2;
    param_1[10] = param_1[2];
    param_1[2] = uVar5;
    param_1[0xb] = param_1[3];
    uVar8 = param_1[8];
    uVar5 = *param_1;
    uVar2 = param_1[4];
    uVar6 = param_1[0xc];
  }
  else {
    if (fVar13 < fVar11) {
      uVar8 = *puVar3;
      uVar2 = *param_1;
      uVar10 = param_1[1];
      uVar14 = param_1[2];
      uVar6 = param_1[3];
      uVar5 = param_1[4];
      *puVar3 = uVar2;
      *param_1 = uVar8;
      uVar8 = puVar3[4];
      param_1[1] = puVar3[1];
      param_1[2] = puVar3[2];
      uVar15 = puVar3[3];
      param_1[4] = uVar8;
      param_1[3] = uVar15;
      *puVar3 = uVar2;
      puVar3[1] = uVar10;
      puVar3[2] = uVar14;
      puVar3[3] = uVar6;
      puVar3[4] = uVar5;
      fVar12 = (float)param_1[3];
      fVar11 = (float)local_2c[-5];
      goto LAB_00247544;
    }
    if (fVar12 < fVar11) goto LAB_00247746;
    uVar5 = param_1[9];
    uVar8 = param_1[8];
    param_1[9] = param_1[1];
    param_1[1] = uVar5;
    uVar5 = *param_1;
    uVar2 = param_1[4];
    uVar6 = param_1[0xc];
    uVar10 = param_1[10];
    param_1[10] = param_1[2];
    param_1[2] = uVar10;
    param_1[0xb] = param_1[3];
  }
  param_1[3] = fVar12;
  *param_1 = uVar8;
  param_1[8] = uVar5;
  param_1[0xc] = uVar2;
  fVar11 = (float)local_2c[-5];
  param_1[4] = uVar6;
LAB_00247544:
  puVar1 = param_1 + 0x10;
  puVar3 = local_2c;
  do {
    fVar13 = (float)puVar1[-5];
    param_3 = puVar1 + -8;
    if (fVar12 <= fVar13) {
      puVar7 = puVar3 + -8;
      if (fVar12 < fVar11) {
        puVar3 = puVar3 + -0x10;
        do {
          puVar7 = puVar3;
          puVar3 = puVar7 + -8;
        } while (fVar12 < (float)puVar7[3]);
      }
      puVar3 = puVar7;
      if (puVar3 <= param_3) break;
      uVar2 = puVar1[-8];
      uVar5 = *puVar3;
      uVar8 = puVar1[-7];
      uVar10 = puVar1[-6];
      uVar6 = puVar1[-4];
      *puVar3 = uVar2;
      puVar1[-8] = uVar5;
      uVar5 = puVar3[4];
      puVar1[-7] = puVar3[1];
      puVar1[-6] = puVar3[2];
      uVar14 = puVar3[3];
      puVar1[-4] = uVar5;
      puVar1[-5] = uVar14;
      *puVar3 = uVar2;
      puVar3[1] = uVar8;
      puVar3[2] = uVar10;
      puVar3[3] = fVar13;
      fVar11 = (float)puVar3[-5];
      fVar12 = (float)param_1[3];
      puVar3[4] = uVar6;
    }
    puVar1 = puVar1 + 8;
  } while( true );
  FUN_00247498(param_3,puVar3,local_2c,param_4,param_5);
  iVar4 = (int)param_3 - (int)param_1;
  if (iVar4 < 0x220) {
    return;
  }
  local_2c = param_3;
  if (param_4 == 0) goto LAB_00247600;
  goto LAB_002474cc;
}

