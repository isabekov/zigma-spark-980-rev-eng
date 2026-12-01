// rea decompile_all
// name: FUN_00206e00
// address: 0x206e00
// body: available
// range: 0x206e00-0x2070f5 inclusive
// range: 0x207100-0x207351 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00206e00(int param_1,string *param_2,double *param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  string *psVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  int iVar17;
  string sVar18;
  uint in_fpscr;
  float fVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  undefined1 auStack_1f0 [200];
  double *local_128;
  undefined1 *local_124;
  string *local_120;
  float *local_11c;
  int local_118;
  undefined4 local_114;
  uint local_110;
  int local_10c;
  string **local_108;
  undefined8 *local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  int local_c8;
  undefined8 *local_c4;
  undefined4 local_c0;
  int local_bc;
  undefined8 *local_b8;
  undefined4 local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined8 uStack_98;
  undefined8 local_90;
  double local_88;
  double local_80;
  string *local_78;
  uint local_74;
  uint local_70 [5];
  
  local_124 = auStack_1f0;
  local_a8 = 0;
  local_a4 = 0;
  local_128 = param_3;
  local_120 = param_2;
  local_108 = &local_78;
  FUN_00203684(param_1,&local_b0,&local_a8);
  local_74 = 0;
  local_70[0] = local_70[0] & 0xffffff00;
  local_78 = (string *)local_70;
  std::__cxx11::string::reserve((uint)&local_78);
  iVar17 = 0;
  iVar16 = 0;
  local_118 = local_a4;
  local_10c = local_a8 + -1;
  local_11c = (float *)&DAT_004d6a48;
  local_104 = &local_90;
  while( true ) {
    if (iVar16 != 0) goto LAB_00206e92;
    if (local_118 == iVar17) break;
    while( true ) {
      iVar16 = 0;
LAB_00206e92:
      local_90 = (double)CONCAT44(local_ac + iVar17,local_b0 + iVar16);
      iVar4 = FUN_00203720(param_1,local_104);
      uVar9 = local_74;
      if (iVar4 == 0) {
        if (local_78 == (string *)local_70) {
          uVar8 = 0xf;
        }
        else {
          uVar8 = local_70[0];
        }
        uVar11 = local_74 + 1;
        if (uVar8 < uVar11) {
          std::__cxx11::string::_M_mutate((uint)local_108,local_74,(char *)0x0,0);
        }
        local_78[uVar9] = (string)0x0;
        local_78[uVar11] = (string)0x0;
        if (local_78 == (string *)local_70) {
          uVar8 = 0xf;
        }
        else {
          uVar8 = local_70[0];
        }
        uVar1 = uVar9 + 2;
        if (uVar8 < uVar1) {
          local_74 = uVar11;
          std::__cxx11::string::_M_mutate((uint)local_108,uVar11,(char *)0x0,0);
        }
        local_78[uVar11] = (string)0x0;
        local_78[uVar1] = (string)0x0;
        if (local_78 == (string *)local_70) {
          uVar8 = 0xf;
        }
        else {
          uVar8 = local_70[0];
        }
        uVar9 = uVar9 + 3;
        if (uVar8 < uVar9) {
          local_74 = uVar1;
          std::__cxx11::string::_M_mutate((uint)local_108,uVar1,(char *)0x0,0);
        }
        local_78[uVar1] = (string)0x0;
        local_78[uVar9] = (string)0x0;
        local_74 = uVar9;
      }
      else {
        local_a0 = local_b0 + iVar16;
        local_9c = local_ac + iVar17;
        fVar19 = (float)FUN_00206d50(param_1,&local_a0);
        fVar19 = logf(fVar19 / (1.0 - fVar19));
        lVar5 = lroundf(((fVar19 - *local_11c) * 254.0) / (DAT_004d6a44 - *local_11c));
        puVar14 = (undefined8 *)(lVar5 + 1);
        local_c0 = 1;
        local_c4 = puVar14;
        if ((int)puVar14 < 1) {
          local_c8 = FUN_001fd244(&local_c0,&local_c4,"1 <= value");
          puVar15 = local_104;
          if (local_c8 != 0) {
            FUN_002524ca(local_104,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/submaps.h"
                         ,0x33,&local_c8);
            FUN_0024ffcc(puVar15);
            goto LAB_002072ec;
          }
          local_b4 = 0xff;
          local_b8 = puVar14;
        }
        else {
          local_b4 = 0xff;
          puVar15 = puVar14;
          local_b8 = puVar14;
          if (0xff < (int)puVar14) {
            while (local_bc = FUN_001fd244(&local_b4,&local_b8,"255 >= value"), puVar14 = puVar15,
                  local_bc != 0) {
              puVar15 = &uStack_98;
              FUN_002524ca(puVar15,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/submaps.h"
                           ,0x34,&local_bc);
              FUN_0024ffcc(puVar15);
LAB_002072ec:
              FUN_002524ee(puVar15);
            }
          }
        }
        uVar9 = 0x80 - ((uint)puVar14 & 0xff);
        if ((int)uVar9 < 1) {
          uVar8 = -uVar9 & 0xff;
        }
        else {
          uVar8 = 0;
        }
        sVar18 = SUB41(uVar8,0);
        local_110 = uVar9 & ~((int)uVar9 >> 0x1f) & 0xff;
        local_90 = (double)CONCAT44(local_ac + iVar17,local_b0 + iVar16);
        local_114 = FUN_00206dd0(param_1,local_104);
        uVar9 = local_74;
        if (local_78 == (string *)local_70) {
          uVar11 = 0xf;
        }
        else {
          uVar11 = local_70[0];
        }
        uVar1 = local_74 + 1;
        if (uVar11 < uVar1) {
          std::__cxx11::string::_M_mutate((uint)local_108,local_74,(char *)0x0,0);
        }
        local_78[uVar9] = SUB41(local_110,0);
        if (uVar8 == 0 && local_110 == 0) {
          sVar18 = (string)0x1;
        }
        local_78[uVar1] = (string)0x0;
        if (local_78 == (string *)local_70) {
          uVar8 = 0xf;
        }
        else {
          uVar8 = local_70[0];
        }
        uVar11 = uVar9 + 2;
        if (uVar8 < uVar11) {
          local_74 = uVar1;
          std::__cxx11::string::_M_mutate((uint)local_108,uVar1,(char *)0x0,0);
        }
        local_78[uVar1] = sVar18;
        local_78[uVar11] = (string)0x0;
        if (local_78 == (string *)local_70) {
          uVar8 = 0xf;
        }
        else {
          uVar8 = local_70[0];
        }
        uVar9 = uVar9 + 3;
        if (uVar8 < uVar9) {
          local_74 = uVar11;
          std::__cxx11::string::_M_mutate((uint)local_108,uVar11,(char *)0x0,0);
        }
        local_78[uVar11] = local_114._0_1_;
        local_78[uVar9] = (string)0x0;
        local_74 = uVar9;
      }
      if (iVar16 < local_10c) break;
      iVar17 = iVar17 + 1;
      if (local_118 == iVar17) goto LAB_00206f4c;
    }
    iVar16 = iVar16 + 1;
  }
LAB_00206f4c:
  psVar12 = *(string **)local_120;
  if (local_78 == (string *)local_70) {
    std::__cxx11::string::_M_assign(local_120);
  }
  else {
    if (psVar12 == local_120 + 8) {
      *(string **)local_120 = local_78;
      *(uint *)(local_120 + 4) = local_74;
      *(uint *)(local_120 + 8) = local_70[0];
    }
    else {
      *(string **)local_120 = local_78;
      *(uint *)(local_120 + 4) = local_74;
      uVar9 = *(uint *)(local_120 + 8);
      *(uint *)(local_120 + 8) = local_70[0];
      if (psVar12 != (string *)0x0) {
        local_78 = psVar12;
        local_70[0] = uVar9;
        goto LAB_00206f82;
      }
    }
    local_78 = (string *)local_70;
  }
LAB_00206f82:
  puVar14 = local_104;
  psVar12 = local_120;
  puVar2 = local_124;
  local_74 = 0;
  *local_78 = (string)0x0;
  dVar21 = *(double *)(param_1 + 0x10);
  *(double *)(local_120 + 0x58) = dVar21;
  dVar20 = local_128[2];
  dVar31 = *local_128;
  dVar30 = local_128[1];
  dVar22 = -local_128[4];
  dVar24 = -local_128[6];
  dVar23 = -local_128[5];
  dVar32 = (double)VectorSignedToFloat(local_ac,(byte)(in_fpscr >> 0x16) & 3);
  dVar34 = *(double *)(param_1 + 0x20);
  dVar33 = local_128[7];
  dVar28 = dVar24 * dVar31 - dVar22 * dVar20;
  dVar25 = dVar22 * dVar30 - dVar23 * dVar31;
  dVar26 = dVar23 * dVar20 - dVar24 * dVar30;
  dVar28 = dVar28 + dVar28;
  dVar25 = dVar25 + dVar25;
  dVar26 = dVar26 + dVar26;
  dVar29 = *(double *)(param_1 + 0x28);
  dVar27 = (double)VectorSignedToFloat(local_b0,(byte)(in_fpscr >> 0x16) & 3);
  local_90 = -((dVar23 * dVar25 - dVar24 * dVar28) + dVar31 + dVar33 * dVar26);
  local_88 = -((dVar24 * dVar26 - dVar22 * dVar25) + dVar30 + dVar33 * dVar28);
  local_80 = -((dVar22 * dVar28 - dVar23 * dVar26) + dVar20 + dVar33 * dVar25);
  uVar6 = *(undefined4 *)((int)local_104 + 4);
  uVar10 = *(undefined4 *)(local_104 + 1);
  uVar13 = *(undefined4 *)((int)local_104 + 0xc);
  puVar15 = local_104 + 2;
  *(undefined4 *)(local_124 + 0x80) = *(undefined4 *)local_104;
  *(undefined4 *)(puVar2 + 0x84) = uVar6;
  *(undefined4 *)(puVar2 + 0x88) = uVar10;
  *(undefined4 *)(puVar2 + 0x8c) = uVar13;
  iVar17 = local_a4;
  iVar16 = local_a8;
  uVar6 = *(undefined4 *)((int)puVar14 + 0x14);
  *(undefined4 *)(puVar2 + 0x90) = *(undefined4 *)puVar15;
  *(undefined4 *)(puVar2 + 0x94) = uVar6;
  puVar3 = local_124;
  *(int *)(psVar12 + 0x54) = iVar17;
  *(int *)(psVar12 + 0x50) = iVar16;
  puVar7 = local_124 + 0x80;
  *(double *)(local_124 + 0x40) = dVar34 - dVar32 * dVar21;
  *(double *)(puVar3 + 0xa0) = dVar22;
  *(double *)(puVar3 + 0xa8) = dVar23;
  *(double *)(puVar3 + 0xb0) = dVar24;
  *(double *)(puVar3 + 0xb8) = dVar33;
  *(double *)(puVar3 + 0x48) = dVar29 - dVar27 * dVar21;
  *(undefined4 *)(puVar3 + 0x50) = 0;
  *(undefined4 *)(puVar3 + 0x54) = 0;
  *(undefined4 *)(puVar3 + 0x60) = 0;
  *(undefined4 *)(puVar3 + 100) = 0;
  *(undefined4 *)(puVar3 + 0x68) = 0;
  *(undefined4 *)(puVar3 + 0x6c) = 0;
  *(undefined4 *)(puVar3 + 0x70) = 0;
  *(undefined4 *)(puVar3 + 0x74) = 0;
  *(undefined8 *)(puVar3 + 0x78) = 0x3ff0000000000000;
  FUN_00036d10(puVar3,puVar7,puVar2 + 0x40);
  FUN_00219bdc(&local_100,puVar3);
  *(undefined4 *)(local_120 + 0x18) = local_100;
  *(undefined4 *)(local_120 + 0x1c) = uStack_fc;
  *(undefined4 *)(local_120 + 0x20) = uStack_f8;
  *(undefined4 *)(local_120 + 0x24) = uStack_f4;
  *(undefined4 *)(local_120 + 0x28) = local_f0;
  *(undefined4 *)(local_120 + 0x2c) = uStack_ec;
  *(undefined4 *)(local_120 + 0x30) = uStack_e8;
  *(undefined4 *)(local_120 + 0x34) = uStack_e4;
  *(undefined4 *)(local_120 + 0x38) = local_e0;
  *(undefined4 *)(local_120 + 0x3c) = uStack_dc;
  *(undefined4 *)(local_120 + 0x40) = uStack_d8;
  *(undefined4 *)(local_120 + 0x44) = uStack_d4;
  *(undefined4 *)(local_120 + 0x48) = local_d0;
  *(undefined4 *)(local_120 + 0x4c) = uStack_cc;
  if (local_78 != (string *)local_70) {
    operator_delete(local_78);
  }
  return 1;
}

