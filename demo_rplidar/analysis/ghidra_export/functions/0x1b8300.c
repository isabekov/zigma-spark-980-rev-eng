
undefined4 FUN_001b8300(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  void *__src;
  int iVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  void *__dest;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint *puVar28;
  double *pdVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  int *piVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  int *piVar37;
  uint uVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  uint uVar42;
  double dVar43;
  double dVar44;
  ulonglong uVar45;
  int local_ec;
  uint local_e8;
  int local_e4;
  int local_bc;
  uint local_b0;
  int *local_a4;
  char *local_88;
  int local_84;
  int local_6c;
  int local_68 [3];
  uint *local_5c;
  uint *local_58;
  uint local_50;
  void *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  
  piVar37 = (int *)((int *)*param_3);
  iVar10 = *(int *)(param_1 + 0x30);
  iVar34 = *(int *)(param_1 + 0x4c) + param_2 * 0x18;
  iVar30 = *(int *)(param_1 + 4);
  local_68[0] = 0;
  local_68[1] = 0;
  local_6c = param_2;
  if ((uint)(param_3[2] - (int)piVar37) >> 2 == 0) {
    piVar37 = (int *)(operator_new(4));
    *piVar37 = param_2;
    if ((void *)*param_3 != (void *)0x0) {
      operator_delete((void *)*param_3);
    }
    piVar17 = (int *)(piVar37 + 1);
    *param_3 = piVar37;
    param_3[1] = piVar17;
    param_3[2] = piVar17;
  }
  else {
    __dest = (void *)((void *)param_3[1]);
    if ((uint)((int)__dest - (int)piVar37) >> 2 == 0) {
      __src = (void *)((void *)((int)local_68 + (((int)__dest - (int)piVar37) - 4U)));
      uVar36 = (int)local_68 - (int)__src;
      if (uVar36 >> 2 != 0) {
        __dest = (void *)(memcpy(__dest,__src,uVar36));
        piVar37 = (int *)((int *)*param_3);
      }
      piVar17 = (int *)((int *)((int)__dest + uVar36));
      param_3[1] = piVar17;
    }
    else {
      piVar17 = (int *)(piVar37 + 1);
      *piVar37 = param_2;
      param_3[1] = piVar17;
      piVar37 = (int *)((int *)*param_3);
    }
  }
  FUN_001a541c((undefined4 *)(&local_5c),(uint)((int)piVar17 - (int)piVar37 >> 2));
  uVar36 = (int)local_58 - (int)local_5c >> 2;
  if (uVar36 != 0) {
    if (uVar36 < 9) {
      uVar38 = 0;
    }
    else {
      uVar38 = 0;
      puVar28 = (uint *)(local_5c + 0x1d);
      do {
        uVar2 = uVar38 + 9;
        uVar38 = uVar38 + 8;
        HintPreloadData(puVar28);
        puVar28[-0x1d] = *(uint *)(iVar30 + 4);
        puVar28[-0x1c] = *(uint *)(iVar30 + 4);
        puVar28[-0x1b] = *(uint *)(iVar30 + 4);
        puVar28[-0x1a] = *(uint *)(iVar30 + 4);
        puVar28[-0x19] = *(uint *)(iVar30 + 4);
        puVar28[-0x18] = *(uint *)(iVar30 + 4);
        puVar28[-0x17] = *(uint *)(iVar30 + 4);
        puVar28[-0x16] = *(uint *)(iVar30 + 4);
        puVar28 = (uint *)(puVar28 + 8);
      } while (uVar2 < uVar36 - 7);
    }
    puVar28 = (uint *)(local_5c + uVar38);
    do {
      uVar38 = uVar38 + 1;
      *puVar28 = *(uint *)(iVar30 + 4);
      puVar28 = (uint *)(puVar28 + 1);
    } while (uVar38 < uVar36);
  }
  piVar37 = (int *)(param_3 + 3);
  if ((void *)param_3[3] != (void *)0x0) {
    operator_delete((void *)param_3[3]);
    param_3[3] = 0;
  }
  local_4c = (void *)((void *)0x0);
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 1;
  local_34 = 1;
  FUN_001a85a4((int)((int)(param_3 + 4)),(int)((int)&local_50));
  operator_delete(local_4c);
  param_3[3] = 0;
  FUN_001b7a24((int *)(piVar37),(uint *)(local_5c),(uint *)(local_58),(undefined4 *)(local_68));
  if (local_5c != (uint *)0x0) {
    operator_delete(local_5c);
  }
  local_b0 = param_3[9];
  if (local_b0 != 0) {
    uVar36 = 0;
    do {
      uVar38 = uVar36 + 1;
      FUN_001aa030((int)((int)piVar37),(uint)(uVar36),(uint *)(&local_50));
      local_b0 = param_3[9];
      puVar18 = (undefined4 *)((undefined4 *)(param_3[3] + local_50 * 8));
      *puVar18 = 0;
      puVar18[1] = 0;
      uVar36 = uVar38;
    } while (uVar38 < local_b0);
  }
  pcVar11 = (char *)(*(char **)(iVar34 + 0xc));
  iVar30 = (*(int *)(iVar34 + 0x10) - (int)pcVar11 >> 2) * 0x3cf3cf3d;
  if (iVar30 != 0) {
    local_84 = 0;
    do {
      local_88 = (char *)(pcVar11 + 0x54);
      HintPreloadData(local_88);
      if (*pcVar11 == '\0') {
        local_a4 = (int *)((int *)(pcVar11 + 0x2c));
      }
      else {
        local_a4 = (int *)((int *)(pcVar11 + 4));
      }
      if (local_b0 != 0) {
        iVar19 = *local_a4;
        iVar9 = param_3[3];
        local_bc = 0;
        local_e8 = 0;
        cVar1 = *(char *)(param_3 + 0xb);
        iVar34 = local_a4[8];
        do {
          if ((char)iVar34 == '\0') {
            if (local_a4[7] == 0) {
              uVar36 = local_a4[5];
              iVar20 = 0;
              if (uVar36 != 0) {
                iVar20 = local_a4[4];
                iVar21 = local_a4[3];
                if (uVar36 < 9) {
                  uVar38 = 0;
                  local_ec = 0;
                  uVar2 = local_e8;
                }
                else {
                  uVar38 = (uVar36 - 9 & 0xfffffff8) + 8;
                  uVar42 = 0;
                  local_ec = 0;
                  piVar17 = (int *)((int *)(iVar20 + 0x1c));
                  puVar28 = (uint *)((uint *)(iVar21 + 0x1c));
                  uVar2 = local_e8;
                  do {
                    uVar22 = puVar28[-7];
                    HintPreloadData(puVar28);
                    uVar42 = uVar42 + 8;
                    HintPreloadData(piVar17);
                    uVar45 = __aeabi_uidivmod(uVar2,uVar22);
                    uVar3 = (uint)(uVar45 >> 0x20);
                    uVar12 = puVar28[-6];
                    uVar45 = __aeabi_uidivmod(uVar3,uVar12);
                    uVar4 = (uint)(uVar45 >> 0x20);
                    uVar23 = puVar28[-5];
                    uVar45 = __aeabi_uidivmod(uVar4,uVar23);
                    uVar5 = (uint)(uVar45 >> 0x20);
                    uVar13 = puVar28[-4];
                    uVar45 = __aeabi_uidivmod(uVar5,uVar13);
                    uVar6 = (uint)(uVar45 >> 0x20);
                    uVar39 = puVar28[-3];
                    uVar45 = __aeabi_uidivmod(uVar6,uVar39);
                    uVar7 = (uint)(uVar45 >> 0x20);
                    uVar35 = puVar28[-2];
                    uVar45 = __aeabi_uidivmod(uVar7,uVar35);
                    uVar8 = (uint)(uVar45 >> 0x20);
                    uVar31 = puVar28[-1];
                    uVar45 = __aeabi_uidivmod(uVar8,uVar31);
                    uVar32 = (uint)(uVar45 >> 0x20);
                    uVar24 = *puVar28;
                    uVar2 = __aeabi_uidiv(uVar2,uVar22);
                    iVar25 = piVar17[-7];
                    uVar3 = __aeabi_uidiv(uVar3,uVar12);
                    iVar26 = piVar17[-6];
                    uVar4 = __aeabi_uidiv(uVar4,uVar23);
                    iVar14 = piVar17[-5];
                    uVar5 = __aeabi_uidiv(uVar5,uVar13);
                    iVar15 = piVar17[-4];
                    uVar6 = __aeabi_uidiv(uVar6,uVar39);
                    iVar40 = piVar17[-3];
                    uVar7 = __aeabi_uidiv(uVar7,uVar35);
                    iVar27 = piVar17[-2];
                    uVar8 = __aeabi_uidiv(uVar8,uVar31);
                    iVar16 = piVar17[-1];
                    uVar12 = __aeabi_uidiv(uVar32,uVar24);
                    local_ec = local_ec +
                               *piVar17 * uVar12 +
                               iVar16 * uVar8 +
                               iVar27 * uVar7 +
                               iVar40 * uVar6 +
                               iVar15 * uVar5 + iVar14 * uVar4 + iVar26 * uVar3 + iVar25 * uVar2;
                    uVar45 = __aeabi_uidivmod(uVar32,uVar24);
                    uVar2 = (uint)(uVar45 >> 0x20);
                    piVar17 = (int *)(piVar17 + 8);
                    puVar28 = (uint *)(puVar28 + 8);
                  } while (uVar42 != uVar38);
                }
                puVar28 = (uint *)((uint *)(iVar21 + uVar38 * 4));
                piVar17 = (int *)((int *)(iVar20 + uVar38 * 4));
                do {
                  uVar3 = *puVar28;
                  iVar20 = *piVar17;
                  uVar38 = uVar38 + 1;
                  uVar42 = __aeabi_uidiv(uVar2,uVar3);
                  local_ec = iVar20 * uVar42 + local_ec;
                  uVar45 = __aeabi_uidivmod(uVar2,uVar3);
                  uVar2 = (uint)(uVar45 >> 0x20);
                  puVar28 = (uint *)(puVar28 + 1);
                  piVar17 = (int *)(piVar17 + 1);
                } while (uVar38 < uVar36);
                goto LAB_001b8682;
              }
            }
            else {
              iVar21 = local_a4[5];
              iVar20 = 0;
              if (iVar21 != 0) {
                iVar20 = local_a4[3];
                local_e4 = iVar21 + -1;
                piVar17 = (int *)((int *)local_a4[4]);
                uVar38 = *(uint *)(iVar20 + local_e4 * 4);
                uVar36 = __aeabi_uidiv(local_e8,uVar38);
                local_ec = piVar17[local_e4] * uVar36;
                uVar45 = __aeabi_uidivmod(local_e8,uVar38);
                uVar36 = (uint)(uVar45 >> 0x20);
                if (local_e4 != 0) {
                  if (7 < iVar21 - 2U) {
                    piVar33 = (int *)(piVar17 + iVar21);
                    iVar21 = local_e4;
                    puVar28 = (uint *)((uint *)(iVar20 + local_e4 * 4 + 4));
                    do {
                      uVar8 = puVar28[-2];
                      local_e4 = iVar21 + -8;
                      HintPreloadData(piVar33 + -9);
                      HintPreloadData(puVar28 + -9);
                      uVar45 = __aeabi_uidivmod(uVar36,uVar8);
                      uVar38 = (uint)(uVar45 >> 0x20);
                      uVar6 = puVar28[-3];
                      uVar45 = __aeabi_uidivmod(uVar38,uVar6);
                      uVar2 = (uint)(uVar45 >> 0x20);
                      uVar12 = puVar28[-4];
                      uVar45 = __aeabi_uidivmod(uVar2,uVar12);
                      uVar42 = (uint)(uVar45 >> 0x20);
                      uVar32 = puVar28[-5];
                      uVar45 = __aeabi_uidivmod(uVar42,uVar32);
                      uVar3 = (uint)(uVar45 >> 0x20);
                      uVar22 = puVar28[-6];
                      uVar45 = __aeabi_uidivmod(uVar3,uVar22);
                      uVar4 = (uint)(uVar45 >> 0x20);
                      uVar23 = puVar28[-7];
                      uVar45 = __aeabi_uidivmod(uVar4,uVar23);
                      uVar5 = (uint)(uVar45 >> 0x20);
                      uVar13 = puVar28[-8];
                      uVar45 = __aeabi_uidivmod(uVar5,uVar13);
                      uVar7 = (uint)(uVar45 >> 0x20);
                      uVar24 = puVar28[-9];
                      uVar36 = __aeabi_uidiv(uVar36,uVar8);
                      iVar16 = piVar33[-2];
                      uVar38 = __aeabi_uidiv(uVar38,uVar6);
                      iVar25 = piVar33[-3];
                      uVar2 = __aeabi_uidiv(uVar2,uVar12);
                      iVar14 = piVar33[-4];
                      uVar42 = __aeabi_uidiv(uVar42,uVar32);
                      iVar26 = piVar33[-5];
                      uVar3 = __aeabi_uidiv(uVar3,uVar22);
                      iVar27 = piVar33[-6];
                      uVar4 = __aeabi_uidiv(uVar4,uVar23);
                      iVar40 = piVar33[-7];
                      uVar5 = __aeabi_uidiv(uVar5,uVar13);
                      iVar15 = piVar33[-8];
                      uVar6 = __aeabi_uidiv(uVar7,uVar24);
                      local_ec = local_ec +
                                 piVar33[-9] * uVar6 +
                                 iVar15 * uVar5 +
                                 iVar40 * uVar4 +
                                 iVar27 * uVar3 +
                                 iVar26 * uVar42 +
                                 iVar14 * uVar2 + iVar25 * uVar38 + iVar16 * uVar36;
                      uVar45 = __aeabi_uidivmod(uVar7,uVar24);
                      uVar36 = (uint)(uVar45 >> 0x20);
                      uVar38 = iVar21 - 9;
                      piVar33 = (int *)(piVar33 + -8);
                      iVar21 = local_e4;
                      puVar28 = (uint *)(puVar28 + -8);
                    } while (7 < uVar38);
                  }
                  puVar28 = (uint *)((uint *)(iVar20 + local_e4 * 4));
                  piVar33 = (int *)(piVar17 + local_e4);
                  do {
                    puVar28 = (uint *)(puVar28 + -1);
                    uVar2 = *puVar28;
                    uVar38 = __aeabi_uidiv(uVar36,uVar2);
                    piVar33 = (int *)(piVar33 + -1);
                    local_ec = *piVar33 * uVar38 + local_ec;
                    uVar45 = __aeabi_uidivmod(uVar36,uVar2);
                    uVar36 = (uint)(uVar45 >> 0x20);
                  } while (piVar33 != piVar17);
                }
LAB_001b8682:
                iVar20 = local_ec << 3;
              }
            }
          }
          else {
            iVar20 = local_bc;
          }
          if (cVar1 == '\0') {
            if (param_3[10] == 0) {
              uVar36 = param_3[8];
              iVar21 = 0;
              if (uVar36 != 0) {
                iVar21 = param_3[7];
                iVar14 = param_3[6];
                if (uVar36 < 9) {
                  uVar38 = 0;
                  local_ec = 0;
                  uVar2 = local_e8;
                }
                else {
                  uVar38 = (uVar36 - 9 & 0xfffffff8) + 8;
                  uVar42 = 0;
                  local_ec = 0;
                  piVar17 = (int *)((int *)(iVar21 + 0x1c));
                  puVar28 = (uint *)((uint *)(iVar14 + 0x1c));
                  uVar2 = local_e8;
                  do {
                    uVar22 = puVar28[-7];
                    HintPreloadData(puVar28);
                    uVar42 = uVar42 + 8;
                    HintPreloadData(piVar17);
                    uVar45 = __aeabi_uidivmod(uVar2,uVar22);
                    uVar3 = (uint)(uVar45 >> 0x20);
                    uVar12 = puVar28[-6];
                    uVar45 = __aeabi_uidivmod(uVar3,uVar12);
                    uVar4 = (uint)(uVar45 >> 0x20);
                    uVar23 = puVar28[-5];
                    uVar45 = __aeabi_uidivmod(uVar4,uVar23);
                    uVar5 = (uint)(uVar45 >> 0x20);
                    uVar13 = puVar28[-4];
                    uVar45 = __aeabi_uidivmod(uVar5,uVar13);
                    uVar6 = (uint)(uVar45 >> 0x20);
                    uVar39 = puVar28[-3];
                    uVar45 = __aeabi_uidivmod(uVar6,uVar39);
                    uVar7 = (uint)(uVar45 >> 0x20);
                    uVar35 = puVar28[-2];
                    uVar45 = __aeabi_uidivmod(uVar7,uVar35);
                    uVar8 = (uint)(uVar45 >> 0x20);
                    uVar31 = puVar28[-1];
                    uVar45 = __aeabi_uidivmod(uVar8,uVar31);
                    uVar32 = (uint)(uVar45 >> 0x20);
                    uVar24 = *puVar28;
                    uVar2 = __aeabi_uidiv(uVar2,uVar22);
                    iVar26 = piVar17[-7];
                    uVar3 = __aeabi_uidiv(uVar3,uVar12);
                    iVar27 = piVar17[-6];
                    uVar4 = __aeabi_uidiv(uVar4,uVar23);
                    iVar15 = piVar17[-5];
                    uVar5 = __aeabi_uidiv(uVar5,uVar13);
                    iVar16 = piVar17[-4];
                    uVar6 = __aeabi_uidiv(uVar6,uVar39);
                    iVar41 = piVar17[-3];
                    uVar7 = __aeabi_uidiv(uVar7,uVar35);
                    iVar40 = piVar17[-2];
                    uVar8 = __aeabi_uidiv(uVar8,uVar31);
                    iVar25 = piVar17[-1];
                    uVar12 = __aeabi_uidiv(uVar32,uVar24);
                    local_ec = local_ec +
                               *piVar17 * uVar12 +
                               iVar25 * uVar8 +
                               iVar40 * uVar7 +
                               iVar41 * uVar6 +
                               iVar16 * uVar5 + iVar15 * uVar4 + iVar27 * uVar3 + iVar26 * uVar2;
                    uVar45 = __aeabi_uidivmod(uVar32,uVar24);
                    uVar2 = (uint)(uVar45 >> 0x20);
                    piVar17 = (int *)(piVar17 + 8);
                    puVar28 = (uint *)(puVar28 + 8);
                  } while (uVar38 != uVar42);
                }
                puVar28 = (uint *)((uint *)(iVar14 + uVar38 * 4));
                piVar17 = (int *)((int *)(iVar21 + uVar38 * 4));
                do {
                  uVar3 = *puVar28;
                  iVar21 = *piVar17;
                  uVar38 = uVar38 + 1;
                  uVar42 = __aeabi_uidiv(uVar2,uVar3);
                  local_ec = iVar21 * uVar42 + local_ec;
                  uVar45 = __aeabi_uidivmod(uVar2,uVar3);
                  uVar2 = (uint)(uVar45 >> 0x20);
                  puVar28 = (uint *)(puVar28 + 1);
                  piVar17 = (int *)(piVar17 + 1);
                } while (uVar38 < uVar36);
                goto LAB_001b8840;
              }
            }
            else {
              iVar14 = param_3[8];
              iVar21 = 0;
              if (iVar14 != 0) {
                iVar21 = param_3[6];
                local_e4 = iVar14 + -1;
                piVar17 = (int *)((int *)param_3[7]);
                uVar38 = *(uint *)(iVar21 + local_e4 * 4);
                uVar36 = __aeabi_uidiv(local_e8,uVar38);
                local_ec = piVar17[local_e4] * uVar36;
                uVar45 = __aeabi_uidivmod(local_e8,uVar38);
                uVar36 = (uint)(uVar45 >> 0x20);
                if (local_e4 != 0) {
                  if (7 < iVar14 - 2U) {
                    piVar33 = (int *)(piVar17 + iVar14);
                    iVar14 = local_e4;
                    puVar28 = (uint *)((uint *)(iVar21 + local_e4 * 4 + 4));
                    do {
                      uVar8 = puVar28[-2];
                      local_e4 = iVar14 + -8;
                      HintPreloadData(piVar33 + -9);
                      HintPreloadData(puVar28 + -9);
                      uVar45 = __aeabi_uidivmod(uVar36,uVar8);
                      uVar38 = (uint)(uVar45 >> 0x20);
                      uVar6 = puVar28[-3];
                      uVar45 = __aeabi_uidivmod(uVar38,uVar6);
                      uVar2 = (uint)(uVar45 >> 0x20);
                      uVar12 = puVar28[-4];
                      uVar45 = __aeabi_uidivmod(uVar2,uVar12);
                      uVar42 = (uint)(uVar45 >> 0x20);
                      uVar32 = puVar28[-5];
                      uVar45 = __aeabi_uidivmod(uVar42,uVar32);
                      uVar3 = (uint)(uVar45 >> 0x20);
                      uVar22 = puVar28[-6];
                      uVar45 = __aeabi_uidivmod(uVar3,uVar22);
                      uVar4 = (uint)(uVar45 >> 0x20);
                      uVar23 = puVar28[-7];
                      uVar45 = __aeabi_uidivmod(uVar4,uVar23);
                      uVar5 = (uint)(uVar45 >> 0x20);
                      uVar13 = puVar28[-8];
                      uVar45 = __aeabi_uidivmod(uVar5,uVar13);
                      uVar7 = (uint)(uVar45 >> 0x20);
                      uVar24 = puVar28[-9];
                      uVar36 = __aeabi_uidiv(uVar36,uVar8);
                      iVar25 = piVar33[-2];
                      uVar38 = __aeabi_uidiv(uVar38,uVar6);
                      iVar26 = piVar33[-3];
                      uVar2 = __aeabi_uidiv(uVar2,uVar12);
                      iVar15 = piVar33[-4];
                      uVar42 = __aeabi_uidiv(uVar42,uVar32);
                      iVar27 = piVar33[-5];
                      uVar3 = __aeabi_uidiv(uVar3,uVar22);
                      iVar40 = piVar33[-6];
                      uVar4 = __aeabi_uidiv(uVar4,uVar23);
                      iVar41 = piVar33[-7];
                      uVar5 = __aeabi_uidiv(uVar5,uVar13);
                      iVar16 = piVar33[-8];
                      uVar6 = __aeabi_uidiv(uVar7,uVar24);
                      local_ec = local_ec +
                                 piVar33[-9] * uVar6 +
                                 iVar16 * uVar5 +
                                 iVar41 * uVar4 +
                                 iVar40 * uVar3 +
                                 iVar27 * uVar42 +
                                 iVar15 * uVar2 + iVar26 * uVar38 + iVar25 * uVar36;
                      uVar45 = __aeabi_uidivmod(uVar7,uVar24);
                      uVar36 = (uint)(uVar45 >> 0x20);
                      uVar38 = iVar14 - 9;
                      piVar33 = (int *)(piVar33 + -8);
                      iVar14 = local_e4;
                      puVar28 = (uint *)(puVar28 + -8);
                    } while (7 < uVar38);
                  }
                  puVar28 = (uint *)((uint *)(iVar21 + local_e4 * 4));
                  piVar33 = (int *)(piVar17 + local_e4);
                  do {
                    puVar28 = (uint *)(puVar28 + -1);
                    uVar2 = *puVar28;
                    uVar38 = __aeabi_uidiv(uVar36,uVar2);
                    piVar33 = (int *)(piVar33 + -1);
                    local_ec = *piVar33 * uVar38 + local_ec;
                    uVar45 = __aeabi_uidivmod(uVar36,uVar2);
                    uVar36 = (uint)(uVar45 >> 0x20);
                  } while (piVar33 != piVar17);
                }
LAB_001b8840:
                iVar21 = local_ec << 3;
              }
            }
          }
          else {
            iVar21 = local_bc;
          }
          local_bc = local_bc + 8;
          local_e8 = local_e8 + 1;
          *(double *)(iVar9 + iVar21) = *(double *)(iVar9 + iVar21) + *(double *)(iVar19 + iVar20);
        } while (local_e8 != local_b0);
      }
      local_84 = local_84 + 1;
      pcVar11 = (char *)(local_88);
    } while (local_84 != iVar30);
  }
  if ((iVar10 == 1) && (local_b0 != 0)) {
    dVar44 = -INFINITY;
    uVar36 = 0;
    do {
      uVar38 = uVar36 + 1;
      FUN_001aa030((int)((int)piVar37),(uint)(uVar36),(uint *)(&local_50));
      dVar43 = *(double *)(param_3[3] + local_50 * 8);
      if (dVar44 <= dVar43) {
        dVar44 = dVar43;
      }
      uVar36 = uVar38;
    } while (uVar38 < (uint)param_3[9]);
    if (param_3[9] != 0) {
      uVar36 = 0;
      do {
        uVar2 = uVar36 + 1;
        FUN_001aa030((int)((int)piVar37),(uint)(uVar36),(uint *)(&local_50));
        uVar38 = param_3[9];
        pdVar29 = (double *)((double *)(param_3[3] + local_50 * 8));
        *pdVar29 = *pdVar29 - dVar44;
        uVar36 = uVar2;
      } while (uVar2 < uVar38);
      return 1;
    }
  }
  return 1;
}

