// rea decompile_all
// name: FUN_00107dcc
// address: 0x107dcc
// body: available
// range: 0x107dcc-0x1080bf inclusive
// range: 0x1080d8-0x108109 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00107dcc(int param_1,float *param_2,int *param_3)

{
  byte bVar1;
  double dVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 **ppuVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 **ppuVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  undefined4 uVar19;
  float fVar20;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 *local_e4;
  int local_e0;
  int local_dc;
  void *local_d8 [3];
  int local_cc;
  int local_c8;
  undefined4 local_c4;
  void *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  undefined1 auStack_a4 [20];
  undefined **local_90;
  undefined4 local_8c;
  int *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c;
  undefined4 local_78;
  void **local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined **local_68;
  undefined4 local_64;
  undefined4 **local_60;
  int local_5c;
  void *local_58;
  undefined4 local_54;
  void *local_50;
  void *local_4c;
  void *local_48;
  undefined4 local_44;
  undefined4 ***local_40;
  int *local_3c;
  int local_38 [3];
  
  uVar12 = param_3[1] - *param_3;
  iVar10 = (int)uVar12 >> 3;
  if (iVar10 < 3) {
    uVar19 = 0;
  }
  else {
    fVar20 = *(float *)(param_1 + 0x3c);
    ppuVar14 = *(undefined4 ***)(param_1 + 0x38);
    fVar15 = *(float *)(param_1 + 0x2c);
    fVar17 = (float)VectorSignedToFloat((int)ppuVar14 + -1,(byte)(in_fpscr >> 0x16) & 3);
    iVar11 = *(int *)(param_1 + 0x34);
    fVar16 = (float)VectorSignedToFloat((int)fVar15,(byte)(in_fpscr >> 0x16) & 3);
    iVar18 = (int)(fVar17 - *(float *)(param_1 + 0x30));
    lVar4 = lroundf(*param_2 / fVar20 + fVar16);
    fVar16 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
    lVar5 = lroundf(fVar16 - param_2[1] / fVar20);
    local_e4 = (undefined4 *)0x0;
    local_e0 = 0;
    local_dc = 0;
    local_e4 = operator_new(uVar12);
    local_e0 = (int)local_e4 + uVar12;
    puVar9 = local_e4;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = 0;
        puVar9[1] = 0;
      }
      iVar10 = iVar10 + -1;
      puVar9 = puVar9 + 2;
    } while (iVar10 != 0);
    uVar13 = 0;
    local_dc = local_e0;
    while( true ) {
      puVar9 = local_e4;
      lVar6 = lroundf(*(float *)(*param_3 + uVar13) / fVar20);
      puVar3 = local_e4;
      iVar10 = *param_3;
      *(long *)((int)puVar9 + uVar13) = lVar6 + (int)fVar15;
      lVar6 = lroundf(*(float *)(iVar10 + uVar13 + 4) / fVar20);
      *(int *)((int)puVar3 + uVar13 + 4) = iVar18 - lVar6;
      if (uVar13 + 8 == uVar12) break;
      uVar13 = uVar13 + 8;
    }
    local_64 = 0x8003000c;
    local_5c = 0;
    local_60 = &local_e4;
    local_58 = (void *)0x0;
    local_68 = &PTR_DAT_00465190;
    FUN_0035bfc0(&local_b4,&local_68);
    FUN_0002d528(local_d8,param_1);
    local_68 = (undefined **)0x42ff4000;
    local_54 = 0;
    local_44 = 0;
    local_40 = &local_60;
    local_4c = (void *)(iVar11 * (int)ppuVar14 + (int)local_d8[0]);
    local_64 = 2;
    local_3c = local_38;
    local_58 = local_d8[0];
    local_50 = local_d8[0];
    local_38[1] = 1;
    bVar1 = *(byte *)((int)local_d8[0] + lVar4 + iVar11 * lVar5);
    local_60 = ppuVar14;
    local_5c = iVar11;
    local_48 = local_4c;
    local_38[0] = iVar11;
    if (bVar1 < 0x81) {
      uVar19 = 0;
    }
    else {
      FUN_00096e84(local_d8[0],iVar11,ppuVar14,lVar4,lVar5,bVar1,1);
      if ((0 < (int)ppuVar14) && (0 < iVar11)) {
        ppuVar7 = (undefined4 **)0x0;
        do {
          iVar10 = 0;
          do {
            while ((((local_b0 <= (int)ppuVar7 && ((int)ppuVar7 < local_b0 + local_a8)) &&
                    (local_b4 <= iVar10)) && (iVar10 < local_b4 + local_ac))) {
              iVar18 = *local_3c * (int)ppuVar7 + iVar10;
              iVar10 = iVar10 + 1;
              uVar8 = 0xff;
              if (*(char *)((int)local_58 + iVar18) != '\x01') {
                uVar8 = 0;
              }
              *(undefined1 *)((int)local_58 + iVar18) = uVar8;
              if (iVar11 == iVar10) goto LAB_00107fd4;
            }
            iVar18 = iVar10 + 1;
            *(undefined1 *)((int)local_58 + *local_3c * (int)ppuVar7 + iVar10) = 0;
            iVar10 = iVar18;
          } while (iVar11 != iVar18);
LAB_00107fd4:
          ppuVar7 = (undefined4 **)((int)ppuVar7 + 1);
        } while (ppuVar14 != ppuVar7);
      }
      local_cc = 0;
      local_c8 = 0;
      local_c4 = 0;
      local_c0 = (void *)0x0;
      local_bc = 0;
      local_b8 = 0;
      FUN_002829f4(auStack_a4,&local_68);
      local_8c = 0x8004000c;
      local_84 = 0;
      local_80 = 0;
      local_70 = 0;
      local_74 = &local_c0;
      local_90 = (undefined **)&DAT_004651c8;
      local_6c = 0;
      local_ec = 0;
      local_e8 = 0;
      local_78 = 0x8003001c;
      local_88 = &local_cc;
      local_7c = local_90;
      FUN_0035aa14(auStack_a4,&local_90,&local_7c,0,2,&local_ec);
      iVar10 = local_c8 - local_cc;
      if ((iVar10 >> 2) * -0x55555555 < 1) {
        uVar19 = 0xcf000000;
      }
      else {
        iVar18 = -0x80000000;
        iVar11 = 0;
        do {
          local_74 = (void **)(local_cc + iVar11);
          local_78 = 0x8003000c;
          local_70 = 0;
          local_6c = 0;
          local_7c = &PTR_DAT_00465190;
          dVar2 = (double)FUN_0035c1c8(&local_7c,0);
          fVar16 = (float)dVar2;
          iVar11 = iVar11 + 0xc;
          fVar15 = (float)VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
          uVar12 = in_fpscr & 0xfffffff | (uint)(fVar16 < fVar15) << 0x1f |
                   (uint)(fVar16 == fVar15) << 0x1e;
          in_fpscr = uVar12 | (uint)(NAN(fVar16) || NAN(fVar15)) << 0x1c;
          bVar1 = (byte)(uVar12 >> 0x18);
          if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            iVar18 = (int)dVar2;
          }
        } while (iVar10 != iVar11);
        uVar19 = VectorSignedToFloat(iVar18,(byte)(in_fpscr >> 0x16) & 3);
      }
      if (local_c0 != (void *)0x0) {
        operator_delete(local_c0);
      }
      FUN_00051af0(&local_cc);
    }
    FUN_00050150(&local_68);
    if (local_d8[0] != (void *)0x0) {
      operator_delete(local_d8[0]);
    }
    if (local_e4 != (undefined4 *)0x0) {
      operator_delete(local_e4);
      return uVar19;
    }
  }
  return uVar19;
}

