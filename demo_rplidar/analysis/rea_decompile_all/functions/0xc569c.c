// rea decompile_all
// name: FUN_000c569c
// address: 0xc569c
// body: available
// range: 0xc569c-0xc5b87 inclusive
// range: 0xc5ba0-0xc5c89 inclusive
// range: 0xc5ca2-0xc5cbd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_000c569c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,byte param_10)

{
  float *pfVar1;
  float *pfVar2;
  byte bVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  uint in_fpscr;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined4 local_c0;
  uint local_84;
  int local_80;
  undefined4 **local_7c;
  int local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  int *local_54;
  int *local_50;
  int local_4c [2];
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  
  local_60 = (uint)param_10;
  local_7c = &local_44;
  local_68 = param_4;
  local_64 = param_2;
  local_5c = param_3;
  FUN_0024f8a8(&local_44,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0xb88);
  poVar4 = (ostream *)FUN_0024ffcc(&local_44);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4," global select poses=",0x15);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
  FUN_0024ff84(&local_44);
  iVar15 = *param_5;
  if (param_5[1] == iVar15) {
    return 0;
  }
  iVar14 = param_5[1] - iVar15;
  if (iVar14 >> 5 == 0) {
    iVar15 = 0;
    puVar11 = (undefined4 *)0x0;
    local_6c = (undefined4 *)0x0;
    local_44 = (undefined4 *)0x0;
    local_40 = (undefined4 *)0x0;
    local_3c = (undefined4 *)0x0;
  }
  else {
    local_70 = (undefined4 *)0x0;
    puVar11 = (undefined4 *)0x0;
    local_6c = (undefined4 *)0x0;
    uVar16 = 0;
    local_78 = -0x33333333;
    local_84 = 0x3333333;
    local_80 = param_1;
    do {
      while( true ) {
        memset(&local_e0,0,0x50);
        puVar21 = (undefined4 *)(iVar15 + uVar16 * 0x20);
        local_e0 = *puVar21;
        uStack_dc = puVar21[1];
        uStack_d8 = puVar21[2];
        uStack_d4 = puVar21[3];
        local_d0 = *(undefined8 *)(puVar21 + 4);
        local_c0 = *(undefined4 *)(*param_6 + uVar16 * 4);
        if (puVar11 != local_70) break;
        iVar15 = (int)local_70 - (int)local_6c;
        uVar10 = local_78 * (iVar15 >> 4);
        if (uVar10 == 0) {
          uVar10 = 0x50;
LAB_000c57c4:
          puVar5 = operator_new(uVar10);
          local_74 = (undefined4 *)((int)puVar5 + uVar10);
          puVar11 = puVar5 + 0x14;
        }
        else {
          if ((CARRY4(uVar10,uVar10)) || (local_84 < uVar10 * 2)) {
            uVar10 = 0xfffffff0;
            goto LAB_000c57c4;
          }
          if (uVar10 * 2 != 0) {
            uVar10 = uVar10 * 0xa0;
            goto LAB_000c57c4;
          }
          puVar11 = (undefined4 *)0x50;
          puVar5 = (undefined4 *)0x0;
          local_74 = (undefined4 *)0x0;
        }
        iVar15 = (int)puVar5 + iVar15;
        if (iVar15 != 0) {
          FUN_000bdea0(iVar15,&local_e0);
        }
        puVar12 = local_70;
        puVar21 = puVar5;
        if (local_70 != local_6c) {
          puVar11 = puVar5;
          puVar21 = local_6c;
          local_70 = puVar5;
          while( true ) {
            if (puVar11 != (undefined4 *)0x0) {
              FUN_000bdea0(puVar11,puVar21);
            }
            puVar21 = puVar21 + 0x14;
            if (puVar12 == puVar21) break;
            puVar11 = puVar11 + 0x14;
          }
          puVar11 = puVar11 + 0x28;
          puVar21 = local_70;
        }
        if (local_6c != (undefined4 *)0x0) {
          operator_delete(local_6c);
        }
        uVar16 = uVar16 + 1;
        local_70 = local_74;
        iVar15 = *param_5;
        iVar14 = param_5[1] - iVar15;
        local_6c = puVar5;
        if ((uint)(iVar14 >> 5) <= uVar16) goto LAB_000c5838;
      }
      if (puVar11 != (undefined4 *)0x0) {
        FUN_000bdea0(puVar11,&local_e0);
        iVar15 = *param_5;
        iVar14 = param_5[1] - iVar15;
      }
      uVar16 = uVar16 + 1;
      puVar11 = puVar11 + 0x14;
      puVar21 = local_6c;
    } while (uVar16 < (uint)(iVar14 >> 5));
LAB_000c5838:
    puVar5 = local_6c;
    param_1 = local_80;
    if (puVar11 == local_6c) {
      iVar15 = ((int)local_6c - (int)puVar21 >> 4) * -0x33333333;
    }
    else {
      iVar15 = ((int)puVar11 - (int)puVar21 >> 4) * -0x33333333;
      FUN_000c53e4(local_6c);
      if ((int)puVar11 - (int)puVar21 < 0x550) {
        FUN_000c4f48(local_6c,extraout_r1,puVar11);
      }
      else {
        puVar21 = puVar5 + 0x140;
        FUN_000c4f48(puVar5,extraout_r1,puVar21);
        for (; puVar21 != puVar11; puVar21 = puVar21 + 0x14) {
          FUN_000c4880(puVar21);
        }
      }
    }
    puVar11 = (undefined4 *)0x0;
    local_44 = (undefined4 *)0x0;
    local_40 = (undefined4 *)0x0;
    fVar27 = (float)local_6c[8];
    local_3c = (undefined4 *)0x0;
    if (iVar15 == 0) {
      iVar15 = 0;
      puVar11 = (undefined4 *)0x0;
    }
    else {
      iVar14 = 0;
      fVar26 = fVar27 - 0.1;
      puVar21 = local_6c;
      do {
        fVar25 = (float)puVar21[8];
        uVar16 = in_fpscr & 0xfffffff;
        uVar10 = uVar16 | (uint)(fVar25 < fVar26) << 0x1f | (uint)(fVar25 == fVar26) << 0x1e;
        in_fpscr = uVar10 | (uint)(NAN(fVar25) || NAN(fVar26)) << 0x1c;
        bVar3 = (byte)(uVar10 >> 0x18);
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar24 = fVar27 * 0.85;
          uVar16 = uVar16 | (uint)(fVar25 < fVar24) << 0x1f | (uint)(fVar25 == fVar24) << 0x1e;
          in_fpscr = uVar16 | (uint)(NAN(fVar25) || NAN(fVar24)) << 0x1c;
          bVar3 = (byte)(uVar16 >> 0x18);
          if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_000c58be;
        }
        else {
LAB_000c58be:
          if (local_3c == puVar11) {
            FUN_000b58dc(local_7c,puVar21);
            puVar11 = local_40;
          }
          else {
            if (puVar11 != (undefined4 *)0x0) {
              uVar6 = *puVar21;
              uVar7 = puVar21[1];
              uVar8 = puVar21[2];
              uVar9 = puVar21[3];
              uVar17 = puVar21[4];
              uVar19 = puVar21[5];
              puVar11[8] = fVar25;
              uVar22 = puVar21[9];
              *puVar11 = uVar6;
              puVar11[1] = uVar7;
              puVar11[2] = uVar8;
              puVar11[3] = uVar9;
              uVar7 = puVar21[0xc];
              puVar11[9] = uVar22;
              uVar6 = puVar21[10];
              puVar11[4] = uVar17;
              puVar11[5] = uVar19;
              puVar11[10] = uVar6;
              uVar6 = puVar21[0xb];
              puVar11[0xc] = uVar7;
              uVar7 = puVar21[0xd];
              puVar11[0xb] = uVar6;
              puVar11[0xd] = uVar7;
              puVar11[0xe] = puVar21[0xe];
              puVar11[0xf] = puVar21[0xf];
              puVar11[0x10] = puVar21[0x10];
            }
            local_40 = puVar11 + 0x14;
            puVar11 = local_40;
          }
        }
        iVar14 = iVar14 + 1;
        puVar21 = puVar21 + 0x14;
      } while (iVar14 != iVar15);
      local_4c[0] = 0;
      iVar15 = ((int)puVar11 - (int)local_44 >> 4) * -0x33333333;
      if (0 < iVar15) {
        uVar6 = VectorUnsignedToFloat(local_60,(byte)(in_fpscr >> 0x16) & 3);
        do {
          uVar7 = local_64;
          puVar11 = local_44 + local_4c[0] * 0x14;
          FUN_000b70b8(uVar6,param_1,local_64,local_5c,puVar11,puVar11 + 9,local_4c);
          uVar16 = local_60;
          FUN_000ba9d0(param_1,uVar7,local_5c,puVar11,puVar11 + 10,puVar11 + 0xb,local_4c[0],
                       local_60);
          FUN_000b8fd0(param_1,uVar7,local_5c,local_68,puVar11,puVar11 + 0xc,puVar11 + 0xd,
                       puVar11 + 0x10,puVar11 + 0xe,puVar11 + 0xf,local_4c[0],uVar16,0);
          local_4c[0] = local_4c[0] + 1;
          iVar15 = ((int)local_40 - (int)local_44 >> 4) * -0x33333333;
          puVar11 = local_40;
        } while (local_4c[0] < iVar15);
      }
    }
  }
  if (*(int *)(param_1 + 0xe18) < 1) goto LAB_000c5a9a;
  iVar14 = iVar15 >> 2;
  local_54 = local_4c;
  local_4c[0] = 0x3f4ccccd;
  puVar21 = local_44;
  local_50 = local_54;
  if (0 < iVar14) {
    do {
      iVar15 = FUN_000ace90(&local_50,puVar21 + 10,puVar21 + 0xb);
      if (iVar15 != 0) goto LAB_000c5a54;
      iVar15 = FUN_000ace90(&local_50,puVar21 + 0x1e,puVar21 + 0x1f);
      if (iVar15 != 0) {
        puVar21 = puVar21 + 0x14;
        goto LAB_000c5a54;
      }
      iVar15 = FUN_000ace90(&local_50,puVar21 + 0x32,puVar21 + 0x33);
      if (iVar15 != 0) {
        puVar21 = puVar21 + 0x28;
        goto LAB_000c5a54;
      }
      iVar15 = FUN_000ace90(&local_50,puVar21 + 0x46,puVar21 + 0x47);
      if (iVar15 != 0) {
        puVar21 = puVar21 + 0x3c;
        goto LAB_000c5a54;
      }
      iVar14 = iVar14 + -1;
      puVar21 = puVar21 + 0x50;
    } while (iVar14 != 0);
    iVar15 = ((int)puVar11 - (int)puVar21 >> 4) * -0x33333333;
  }
  if (iVar15 == 2) {
LAB_000c5c5a:
    iVar15 = FUN_000ace90(&local_50,puVar21 + 10,puVar21 + 0xb);
    if (iVar15 == 0) {
      puVar21 = puVar21 + 0x14;
LAB_000c5c0e:
      iVar15 = FUN_000ace90(&local_50,puVar21 + 10,puVar21 + 0xb);
      if (iVar15 == 0) goto LAB_000c5a90;
    }
LAB_000c5a54:
    if (puVar21 != puVar11) {
      if (puVar21 + 0x14 != puVar11) {
        puVar5 = puVar21;
        puVar12 = puVar21 + 0x14;
        do {
          while (iVar15 = FUN_000ace90(&local_54,puVar12 + 10,puVar12 + 0xb), iVar15 != 0) {
            puVar12 = puVar12 + 0x14;
            puVar21 = puVar5;
            if (puVar12 == puVar11) goto LAB_000c5a8e;
          }
          puVar13 = puVar12 + 0x14;
          FUN_000c40c4(puVar5,puVar12);
          puVar21 = puVar5 + 0x14;
          puVar5 = puVar5 + 0x14;
          puVar12 = puVar13;
        } while (puVar13 != puVar11);
      }
LAB_000c5a8e:
      puVar11 = puVar21;
    }
  }
  else {
    if (iVar15 == 3) {
      iVar15 = FUN_000ace90(&local_50,puVar21 + 10,puVar21 + 0xb);
      if (iVar15 == 0) {
        puVar21 = puVar21 + 0x14;
        goto LAB_000c5c5a;
      }
      goto LAB_000c5a54;
    }
    if (iVar15 == 1) goto LAB_000c5c0e;
  }
LAB_000c5a90:
  if (local_40 != puVar11) {
    local_40 = puVar11;
  }
LAB_000c5a9a:
  if (local_44 == puVar11) {
    uVar6 = 0;
  }
  else {
    puVar21 = local_44;
    puVar5 = local_44;
    while (puVar12 = puVar21 + 0x14, puVar12 != puVar11) {
      pfVar1 = (float *)(puVar21 + 0x1c);
      pfVar2 = (float *)(puVar21 + 0x1e);
      puVar21 = puVar12;
      if ((float)puVar5[8] * (float)puVar5[10] < *pfVar1 * *pfVar2) {
        puVar5 = puVar12;
      }
    }
    FUN_0024f8a8(local_4c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                 0xbc6);
    poVar4 = (ostream *)FUN_0024ffcc(local_4c);
    std::operator<<(poVar4," select best matched_area");
    uVar6 = 1;
    FUN_0024ff84(local_4c);
    uVar8 = puVar5[1];
    uVar7 = puVar5[8];
    uVar17 = puVar5[0xc];
    *param_7 = *puVar5;
    param_7[1] = uVar8;
    uVar8 = puVar5[3];
    uVar18 = puVar5[0xd];
    param_7[2] = puVar5[2];
    param_7[3] = uVar8;
    uVar8 = puVar5[5];
    param_7[4] = puVar5[4];
    param_7[5] = uVar8;
    uVar8 = *puVar5;
    uVar9 = puVar5[1];
    *param_8 = uVar7;
    uVar7 = puVar5[0xe];
    uVar20 = puVar5[10];
    *param_9 = uVar8;
    param_9[1] = uVar9;
    uVar9 = puVar5[8];
    uVar19 = puVar5[3];
    uVar23 = puVar5[0xb];
    uVar8 = puVar5[0xf];
    param_9[2] = puVar5[2];
    param_9[3] = uVar19;
    uVar19 = puVar5[4];
    uVar22 = puVar5[5];
    param_9[8] = uVar9;
    uVar9 = puVar5[9];
    param_9[4] = uVar19;
    param_9[5] = uVar22;
    param_9[9] = uVar9;
    uVar9 = puVar5[0x10];
    param_9[0xc] = uVar17;
    param_9[10] = uVar20;
    param_9[0xb] = uVar23;
    param_9[0xd] = uVar18;
    param_9[0xe] = uVar7;
    param_9[0xf] = uVar8;
    param_9[0x10] = uVar9;
    puVar11 = local_44;
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  operator_delete(local_6c);
  return uVar6;
}

