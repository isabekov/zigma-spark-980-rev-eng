
undefined4 FUN_00107dcc(int *param_1,float *param_2,int *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined4 **ppuVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 **ppuVar14;
  uint in_fpscr;
  undefined4 extraout_s1;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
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
  undefined4 auStack_a4 [5];
  undefined1 **local_90;
  undefined4 local_8c;
  int *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 **local_7c;
  undefined4 local_78;
  void **local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 **local_68;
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
    fVar20 = BITCAST(float, param_1[0xf]);
    ppuVar14 = (undefined4 **)((undefined4 **)param_1[0xe]);
    fVar16 = BITCAST(float, param_1[0xb]);
    fVar15 = BITCAST(float, param_1[0xc]);
    fVar18 = BITCAST(float, VCVT_S32_TO_F32((int)ppuVar14 + -1,(byte)(in_fpscr >> 0x16) & 3));
    iVar11 = param_1[0xd];
    fVar17 = BITCAST(float, VCVT_S32_TO_F32((int)fVar16,(byte)(in_fpscr >> 0x16) & 3));
    uVar3 = lroundf(*param_2 / fVar20 + fVar17);
    fVar17 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar18 - fVar15),(byte)(in_fpscr >> 0x16) & 3));
    uVar4 = lroundf(fVar17 - param_2[1] / fVar20);
    local_e4 = (undefined4 *)((undefined4 *)0x0);
    local_e0 = 0;
    local_dc = 0;
    local_e4 = (undefined4 *)(operator_new(uVar12));
    local_e0 = (int)local_e4 + uVar12;
    puVar8 = (undefined4 *)(local_e4);
    do {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0;
        puVar8[1] = 0;
      }
      iVar10 = iVar10 + -1;
      puVar8 = (undefined4 *)(puVar8 + 2);
    } while (iVar10 != 0);
    uVar13 = 0;
    local_dc = local_e0;
    while( true ) {
      puVar8 = (undefined4 *)(local_e4);
      lVar5 = lroundf(*(float *)(*param_3 + uVar13) / fVar20);
      puVar2 = (undefined4 *)(local_e4);
      iVar10 = *param_3;
      *(long *)((int)puVar8 + uVar13) = lVar5 + (int)fVar16;
      lVar5 = lroundf(*(float *)(iVar10 + uVar13 + 4) / fVar20);
      *(int *)((int)puVar2 + uVar13 + 4) = (int)(fVar18 - fVar15) - lVar5;
      if (uVar13 + 8 == uVar12) break;
      uVar13 = uVar13 + 8;
    }
    local_64 = 0x8003000c;
    local_5c = 0;
    local_60 = (undefined4 **)(&local_e4);
    local_58 = (void *)((void *)0x0);
    local_68 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
    opencv_35bfc0((undefined4 *)(&local_b4),(undefined4 *)(&local_68));
    FUN_0002d528((undefined4 *)(local_d8),(int *)(param_1));
    local_68 = (undefined1 **)((undefined1 **)0x42ff4000);
    local_54 = 0;
    local_44 = 0;
    local_40 = (undefined4 ***)(&local_60);
    local_4c = (void *)((void *)(iVar11 * (int)ppuVar14 + (int)local_d8[0]));
    local_64 = 2;
    local_3c = (int *)(local_38);
    local_58 = (void *)(local_d8[0]);
    local_50 = (void *)(local_d8[0]);
    local_38[1] = 1;
    bVar1 = *(byte *)((int)local_d8[0] + uVar3 + iVar11 * uVar4);
    local_60 = (undefined4 **)(ppuVar14);
    local_5c = iVar11;
    local_48 = (void *)(local_4c);
    local_38[0] = iVar11;
    if (bVar1 < 0x81) {
      uVar19 = 0;
    }
    else {
      FUN_00096e84((int)((int)local_d8[0]),(int)(iVar11),(int)((int)ppuVar14),(uint)(uVar3),(uint)(uVar4),(char)(bVar1),(char)('\x01'));
      if ((0 < (int)ppuVar14) && (0 < iVar11)) {
        ppuVar6 = (undefined4 **)((undefined4 **)0x0);
        do {
          iVar10 = 0;
          do {
            while ((((local_b0 <= (int)ppuVar6 && ((int)ppuVar6 < local_b0 + local_a8)) &&
                    (local_b4 <= iVar10)) && (iVar10 < local_b4 + local_ac))) {
              iVar9 = *local_3c * (int)ppuVar6 + iVar10;
              iVar10 = iVar10 + 1;
              uVar7 = 0xff;
              if (*(char *)((int)local_58 + iVar9) != '\x01') {
                uVar7 = 0;
              }
              *(undefined1 *)((int)local_58 + iVar9) = uVar7;
              if (iVar11 == iVar10) goto LAB_00107fd4;
            }
            iVar9 = iVar10 + 1;
            *(undefined1 *)((int)local_58 + *local_3c * (int)ppuVar6 + iVar10) = 0;
            iVar10 = iVar9;
          } while (iVar11 != iVar9);
LAB_00107fd4:
          ppuVar6 = (undefined4 **)((undefined4 **)((int)ppuVar6 + 1));
        } while (ppuVar14 != ppuVar6);
      }
      local_cc = 0;
      local_c8 = 0;
      local_c4 = 0;
      local_c0 = (void *)((void *)0x0);
      local_bc = 0;
      local_b8 = 0;
      opencv_2829f4((undefined4 *)(auStack_a4),(undefined4)(&local_68));
      local_8c = 0x8004000c;
      local_84 = 0;
      local_80 = 0;
      local_70 = 0;
      local_74 = (void **)(&local_c0);
      local_90 = (undefined1 **)((undefined1 **)&DAT_004651c8);
      local_6c = 0;
      local_ec = 0;
      local_e8 = 0;
      local_78 = 0x8003001c;
      local_88 = (int *)(&local_cc);
      local_7c = (undefined1 **)(local_90);
      opencv_35aa14((undefined4 *)(auStack_a4),(int *)((int *)&local_90),(int *)((int *)&local_7c),(undefined4)(0),(undefined4)(2),(undefined4 *)(&local_ec));
      iVar10 = local_c8 - local_cc;
      if ((iVar10 >> 2) * -0x55555555 < 1) {
        uVar19 = 0xcf000000;
      }
      else {
        iVar9 = -0x80000000;
        iVar11 = 0;
        do {
          local_74 = (void **)((void **)(local_cc + iVar11));
          local_78 = 0x8003000c;
          local_70 = 0;
          local_6c = 0;
          local_7c = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
          uVar19 = opencv_35c1c8((undefined4 *)(&local_7c),(undefined4)(0));
          fVar17 = (float)BITCAST(double, CONCAT44(extraout_s1,uVar19));
          iVar11 = iVar11 + 0xc;
          fVar15 = BITCAST(float, VCVT_S32_TO_F32(iVar9,(byte)(in_fpscr >> 0x16) & 3));
          uVar12 = in_fpscr & 0xfffffff | (uint)(fVar17 < fVar15) << 0x1f |
                   (uint)(fVar17 == fVar15) << 0x1e;
          in_fpscr = uVar12 | (uint)(NAN(fVar17) || NAN(fVar15)) << 0x1c;
          bVar1 = (byte)(uVar12 >> 0x18);
          if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            iVar9 = (int)BITCAST(double, CONCAT44(extraout_s1,uVar19));
          }
        } while (iVar10 != iVar11);
        uVar19 = VCVT_S32_TO_F32(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      }
      if (local_c0 != (void *)0x0) {
        operator_delete(local_c0);
      }
      FUN_00051af0((undefined4 *)(&local_cc));
    }
    FUN_00050150((int)((int)&local_68));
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

