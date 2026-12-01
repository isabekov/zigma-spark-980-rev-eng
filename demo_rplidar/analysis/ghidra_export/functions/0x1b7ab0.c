
undefined4 FUN_001b7ab0(int param_1,int param_2,undefined4 *param_3)

{
  size_t __n;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *__src;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  void *pvVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  uint *puVar28;
  double *pdVar29;
  int iVar30;
  uint b;
  uint uVar31;
  int *piVar32;
  size_t __n_00;
  uint b_00;
  void *__dest;
  uint uVar33;
  uint b_01;
  int iVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  double dVar38;
  double dVar39;
  ulonglong uVar40;
  int *local_e4;
  char *local_e0;
  int local_dc;
  int local_d8;
  int local_b0;
  uint *local_ac;
  uint local_94;
  undefined8 local_70;
  uint *local_68;
  uint *local_64;
  int *local_5c;
  uint *local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40;
  int *local_38;
  uint local_34;
  
  iVar30 = *(int *)(param_1 + 4);
  __dest = (void *)((void *)*param_3);
  iVar10 = *(int *)(iVar30 + 0x20) + param_2 * 0x18;
  iVar18 = *(int *)(iVar10 + 0x10) * 4;
  iVar37 = **(int **)(iVar10 + 0xc);
  iVar35 = iVar18 + *(int *)(iVar10 + 0x14) * 4;
  local_70 = 0;
  __n_00 = iVar35 + *(int *)(iVar10 + 0x10) * -4;
  __src = (void *)((void *)(iVar37 + iVar18));
  uVar11 = (int)__n_00 >> 2;
  if ((uint)(param_3[2] - (int)__dest >> 2) < uVar11) {
    pvVar19 = (void *)((void *)0x0);
    if (uVar11 != 0) {
      if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar19 = (void *)(operator_new(__n_00));
      __dest = (void *)((void *)*param_3);
      if (uVar11 != 0) {
        memmove(pvVar19,__src,__n_00);
      }
    }
    if (__dest != (void *)0x0) {
      operator_delete(__dest);
    }
    iVar10 = __n_00 + (int)pvVar19;
    *param_3 = pvVar19;
    param_3[1] = iVar10;
    param_3[2] = iVar10;
  }
  else {
    pvVar19 = (void *)((void *)param_3[1]);
    __n = (int)pvVar19 - (int)__dest;
    if ((uint)((int)__n >> 2) < uVar11) {
      if ((int)__n >> 2 != 0) {
        memmove(__dest,__src,__n);
        pvVar19 = (void *)((void *)param_3[1]);
      }
      uVar11 = (iVar37 + iVar35) - (int)((int)__src + __n);
      if (uVar11 >> 2 != 0) {
        pvVar19 = (void *)(memmove(pvVar19,(void *)((int)__src + __n),uVar11));
      }
      iVar10 = uVar11 + (int)pvVar19;
      pvVar19 = (void *)((void *)*param_3);
      param_3[1] = iVar10;
    }
    else {
      pvVar19 = (void *)(__dest);
      if (uVar11 != 0) {
        memmove(__dest,__src,__n_00);
        pvVar19 = (void *)((void *)*param_3);
      }
      iVar10 = __n_00 + (int)__dest;
      param_3[1] = iVar10;
    }
  }
  FUN_001a541c((undefined4 *)(&local_68),(uint)(iVar10 - (int)pvVar19 >> 2));
  uVar11 = (int)local_64 - (int)local_68 >> 2;
  if (uVar11 != 0) {
    if (uVar11 < 9) {
      uVar33 = 0;
    }
    else {
      uVar33 = 0;
      puVar28 = (uint *)(local_68 + 0x1d);
      do {
        uVar8 = uVar33 + 9;
        uVar33 = uVar33 + 8;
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
      } while (uVar8 < uVar11 - 7);
    }
    puVar28 = (uint *)(local_68 + uVar33);
    do {
      uVar33 = uVar33 + 1;
      *puVar28 = *(uint *)(iVar30 + 4);
      puVar28 = (uint *)(puVar28 + 1);
    } while (uVar33 < uVar11);
  }
  piVar20 = (int *)(param_3 + 3);
  if ((void *)param_3[3] != (void *)0x0) {
    operator_delete((void *)param_3[3]);
    param_3[3] = 0;
  }
  local_58 = (uint *)((void *)0x0);
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 1;
  local_40 = 1;
  FUN_001a85a4((int)((int)(param_3 + 4)),(int)((int)&local_5c));
  operator_delete(local_58);
  param_3[3] = 0;
  FUN_001b7a24((int *)(piVar20),(uint *)(local_68),(uint *)(local_64),(undefined4 *)((undefined4 *)&local_70));
  if (local_68 != (uint *)0x0) {
    operator_delete(local_68);
  }
  iVar10 = *(int *)(param_1 + 0x30);
  piVar12 = (int *)(*(int **)(*(int *)(param_1 + 0x40) + param_2 * 0x1c));
  iVar18 = *(int *)(param_1 + 0x40) + param_2 * 0x1c;
  local_68 = (uint *)((uint *)(uint)*(byte *)(piVar12 + 2));
  if (local_68 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0001bdf8();
  }
  piVar12 = (int *)((int *)(*(int *)(*piVar12 + 8) + piVar12[1] * 0x28));
  uVar11 = piVar12[5];
  local_5c = (int *)(piVar12);
  local_58 = (uint *)(local_68);
  FUN_001ab300((uint *)(&local_54),(uint)(uVar11),(uint *)((uint *)&local_68));
  local_94 = 0;
  local_34 = uVar11;
LAB_001b7c5a:
  if ((uint)piVar12[6] <= local_94) {
LAB_001b7fda:
    if ((5 < local_50) && (local_38 != (int *)0x0)) {
      operator_delete_f71457(local_38);
    }
    if ((iVar10 == 1) && (param_3[9] != 0)) {
      dVar39 = -INFINITY;
      uVar11 = 0;
      do {
        uVar33 = uVar11 + 1;
        FUN_001aa030((int)((int)piVar20),(uint)(uVar11),(uint *)((uint *)&local_5c));
        dVar38 = *(double *)(param_3[3] + (int)local_5c * 8);
        if (dVar39 <= dVar38) {
          dVar39 = dVar38;
        }
        uVar11 = uVar33;
      } while (uVar33 < (uint)param_3[9]);
      if (param_3[9] != 0) {
        uVar11 = 0;
        do {
          uVar8 = uVar11 + 1;
          FUN_001aa030((int)((int)piVar20),(uint)(uVar11),(uint *)((uint *)&local_5c));
          uVar33 = param_3[9];
          pdVar29 = (double *)((double *)(param_3[3] + (int)local_5c * 8));
          *pdVar29 = *pdVar29 - dVar39;
          uVar11 = uVar8;
        } while (uVar8 < uVar33);
        return 1;
      }
    }
    return 1;
  }
  do {
    uVar11 = piVar12[5];
    iVar30 = 0;
    if (uVar11 != 0) {
      if (uVar11 < 9) {
        iVar30 = 0;
        uVar33 = 0;
        piVar27 = (int *)(local_38);
      }
      else {
        iVar30 = 0;
        uVar8 = 0;
        uVar33 = (uVar11 - 9 & 0xfffffff8) + 8;
        piVar1 = (int *)((int *)piVar12[4]);
        piVar32 = (int *)(local_38);
        do {
          piVar27 = (int *)(piVar32 + 8);
          uVar8 = uVar8 + 8;
          HintPreloadData(piVar32 + 0x14);
          iVar30 = iVar30 + piVar1[7] * piVar32[7] +
                            piVar1[6] * piVar32[6] +
                            piVar1[5] * piVar32[5] +
                            piVar1[4] * piVar32[4] +
                            piVar1[3] * piVar32[3] +
                            piVar1[2] * piVar32[2] + *piVar1 * *piVar32 + piVar1[1] * piVar32[1];
          piVar1 = (int *)(piVar1 + 8);
          piVar32 = (int *)(piVar27);
        } while (uVar8 != uVar33);
      }
      piVar27 = (int *)(piVar27 + -1);
      piVar32 = (int *)((int *)piVar12[4] + uVar33);
      do {
        uVar33 = uVar33 + 1;
        piVar27 = (int *)(piVar27 + 1);
        iVar30 = *piVar27 * *piVar32 + iVar30;
        piVar32 = (int *)(piVar32 + 1);
      } while (uVar33 < uVar11);
      iVar30 = iVar30 * 8;
    }
    pcVar9 = (char *)(*(char **)(iVar18 + 0x10));
    dVar39 = *(double *)(iVar30 + *piVar12);
    iVar30 = (*(int *)(iVar18 + 0x14) - (int)pcVar9 >> 2) * 0x3cf3cf3d;
    if (iVar30 != 0) {
      local_ac = (uint *)((uint *)(local_38 + -1));
      local_b0 = 0;
      do {
        local_e0 = (char *)(pcVar9 + 0x54);
        HintPreloadData(local_e0);
        local_ac = (uint *)(local_ac + 1);
        uVar11 = *local_ac;
        if (*pcVar9 == '\0') {
          local_e4 = (int *)((int *)(pcVar9 + 0x2c));
        }
        else {
          local_e4 = (int *)((int *)(pcVar9 + 4));
        }
        local_dc = uVar11 << 3;
        if ((char)local_e4[8] == '\0') {
          if (local_e4[7] == 0) {
            uVar33 = local_e4[5];
            local_dc = 0;
            if (uVar33 != 0) {
              iVar35 = local_e4[3];
              iVar37 = local_e4[4];
              if (uVar33 < 9) {
                uVar8 = 0;
                local_dc = 0;
              }
              else {
                uVar8 = (uVar33 - 9 & 0xfffffff8) + 8;
                uVar36 = 0;
                local_dc = 0;
                piVar27 = (int *)((int *)(iVar37 + 0x1c));
                puVar28 = (uint *)((uint *)(iVar35 + 0x1c));
                do {
                  uVar21 = puVar28[-7];
                  HintPreloadData(puVar28);
                  uVar36 = uVar36 + 8;
                  HintPreloadData(piVar27);
                  uVar40 = __aeabi_uidivmod(uVar11,uVar21);
                  uVar2 = (uint)(uVar40 >> 0x20);
                  uVar13 = puVar28[-6];
                  uVar40 = __aeabi_uidivmod(uVar2,uVar13);
                  uVar3 = (uint)(uVar40 >> 0x20);
                  uVar22 = puVar28[-5];
                  uVar40 = __aeabi_uidivmod(uVar3,uVar22);
                  uVar4 = (uint)(uVar40 >> 0x20);
                  uVar14 = puVar28[-4];
                  uVar40 = __aeabi_uidivmod(uVar4,uVar14);
                  uVar5 = (uint)(uVar40 >> 0x20);
                  b_01 = puVar28[-3];
                  uVar40 = __aeabi_uidivmod(uVar5,b_01);
                  uVar6 = (uint)(uVar40 >> 0x20);
                  b_00 = puVar28[-2];
                  uVar40 = __aeabi_uidivmod(uVar6,b_00);
                  uVar7 = (uint)(uVar40 >> 0x20);
                  b = puVar28[-1];
                  uVar40 = __aeabi_uidivmod(uVar7,b);
                  uVar31 = (uint)(uVar40 >> 0x20);
                  uVar23 = *puVar28;
                  uVar11 = __aeabi_uidiv(uVar11,uVar21);
                  iVar24 = piVar27[-7];
                  uVar2 = __aeabi_uidiv(uVar2,uVar13);
                  iVar25 = piVar27[-6];
                  uVar3 = __aeabi_uidiv(uVar3,uVar22);
                  iVar15 = piVar27[-5];
                  uVar4 = __aeabi_uidiv(uVar4,uVar14);
                  iVar16 = piVar27[-4];
                  uVar5 = __aeabi_uidiv(uVar5,b_01);
                  iVar34 = piVar27[-3];
                  uVar6 = __aeabi_uidiv(uVar6,b_00);
                  iVar26 = piVar27[-2];
                  uVar7 = __aeabi_uidiv(uVar7,b);
                  iVar17 = piVar27[-1];
                  uVar13 = __aeabi_uidiv(uVar31,uVar23);
                  local_dc = local_dc +
                             *piVar27 * uVar13 +
                             iVar17 * uVar7 +
                             iVar26 * uVar6 +
                             iVar34 * uVar5 +
                             iVar16 * uVar4 + iVar15 * uVar3 + iVar25 * uVar2 + iVar24 * uVar11;
                  uVar40 = __aeabi_uidivmod(uVar31,uVar23);
                  uVar11 = (uint)(uVar40 >> 0x20);
                  piVar27 = (int *)(piVar27 + 8);
                  puVar28 = (uint *)(puVar28 + 8);
                } while (uVar8 != uVar36);
              }
              puVar28 = (uint *)((uint *)(iVar35 + uVar8 * 4));
              piVar27 = (int *)((int *)(iVar37 + uVar8 * 4));
              do {
                uVar2 = *puVar28;
                iVar35 = *piVar27;
                uVar8 = uVar8 + 1;
                uVar36 = __aeabi_uidiv(uVar11,uVar2);
                local_dc = iVar35 * uVar36 + local_dc;
                uVar40 = __aeabi_uidivmod(uVar11,uVar2);
                uVar11 = (uint)(uVar40 >> 0x20);
                puVar28 = (uint *)(puVar28 + 1);
                piVar27 = (int *)(piVar27 + 1);
              } while (uVar8 < uVar33);
              goto LAB_001b7f3a;
            }
          }
          else {
            iVar35 = local_e4[5];
            local_dc = 0;
            if (iVar35 != 0) {
              iVar37 = local_e4[3];
              local_d8 = iVar35 + -1;
              piVar27 = (int *)((int *)local_e4[4]);
              uVar8 = *(uint *)(iVar37 + local_d8 * 4);
              uVar33 = __aeabi_uidiv(uVar11,uVar8);
              local_dc = piVar27[local_d8] * uVar33;
              uVar40 = __aeabi_uidivmod(uVar11,uVar8);
              uVar11 = (uint)(uVar40 >> 0x20);
              if (local_d8 != 0) {
                if (7 < iVar35 - 2U) {
                  piVar32 = (int *)(piVar27 + iVar35);
                  puVar28 = (uint *)((uint *)(iVar37 + local_d8 * 4 + 4));
                  iVar35 = local_d8;
                  do {
                    uVar7 = puVar28[-2];
                    local_d8 = iVar35 + -8;
                    HintPreloadData(piVar32 + -9);
                    HintPreloadData(puVar28 + -9);
                    uVar40 = __aeabi_uidivmod(uVar11,uVar7);
                    uVar33 = (uint)(uVar40 >> 0x20);
                    uVar5 = puVar28[-3];
                    uVar40 = __aeabi_uidivmod(uVar33,uVar5);
                    uVar8 = (uint)(uVar40 >> 0x20);
                    uVar13 = puVar28[-4];
                    uVar40 = __aeabi_uidivmod(uVar8,uVar13);
                    uVar36 = (uint)(uVar40 >> 0x20);
                    uVar31 = puVar28[-5];
                    uVar40 = __aeabi_uidivmod(uVar36,uVar31);
                    uVar2 = (uint)(uVar40 >> 0x20);
                    uVar21 = puVar28[-6];
                    uVar40 = __aeabi_uidivmod(uVar2,uVar21);
                    uVar3 = (uint)(uVar40 >> 0x20);
                    uVar22 = puVar28[-7];
                    uVar40 = __aeabi_uidivmod(uVar3,uVar22);
                    uVar4 = (uint)(uVar40 >> 0x20);
                    uVar14 = puVar28[-8];
                    uVar40 = __aeabi_uidivmod(uVar4,uVar14);
                    uVar6 = (uint)(uVar40 >> 0x20);
                    uVar23 = puVar28[-9];
                    uVar11 = __aeabi_uidiv(uVar11,uVar7);
                    iVar17 = piVar32[-2];
                    uVar33 = __aeabi_uidiv(uVar33,uVar5);
                    iVar24 = piVar32[-3];
                    uVar8 = __aeabi_uidiv(uVar8,uVar13);
                    iVar15 = piVar32[-4];
                    uVar36 = __aeabi_uidiv(uVar36,uVar31);
                    iVar25 = piVar32[-5];
                    uVar2 = __aeabi_uidiv(uVar2,uVar21);
                    iVar26 = piVar32[-6];
                    uVar3 = __aeabi_uidiv(uVar3,uVar22);
                    iVar34 = piVar32[-7];
                    uVar4 = __aeabi_uidiv(uVar4,uVar14);
                    iVar16 = piVar32[-8];
                    uVar5 = __aeabi_uidiv(uVar6,uVar23);
                    local_dc = local_dc +
                               piVar32[-9] * uVar5 +
                               iVar16 * uVar4 +
                               iVar34 * uVar3 +
                               iVar26 * uVar2 +
                               iVar25 * uVar36 + iVar15 * uVar8 + iVar24 * uVar33 + iVar17 * uVar11;
                    uVar40 = __aeabi_uidivmod(uVar6,uVar23);
                    uVar11 = (uint)(uVar40 >> 0x20);
                    uVar33 = iVar35 - 9;
                    piVar32 = (int *)(piVar32 + -8);
                    puVar28 = (uint *)(puVar28 + -8);
                    iVar35 = local_d8;
                  } while (7 < uVar33);
                }
                puVar28 = (uint *)((uint *)(iVar37 + local_d8 * 4));
                piVar32 = (int *)(piVar27 + local_d8);
                do {
                  puVar28 = (uint *)(puVar28 + -1);
                  uVar8 = *puVar28;
                  uVar33 = __aeabi_uidiv(uVar11,uVar8);
                  piVar32 = (int *)(piVar32 + -1);
                  local_dc = *piVar32 * uVar33 + local_dc;
                  uVar40 = __aeabi_uidivmod(uVar11,uVar8);
                  uVar11 = (uint)(uVar40 >> 0x20);
                } while (piVar32 != piVar27);
              }
LAB_001b7f3a:
              local_dc = local_dc << 3;
            }
          }
        }
        local_b0 = local_b0 + 1;
        dVar39 = dVar39 + *(double *)(*local_e4 + local_dc);
        pcVar9 = (char *)(local_e0);
      } while (local_b0 != iVar30);
    }
    uVar11 = local_94 + 1;
    FUN_001aa030((int)((int)piVar20),(uint)(local_94),(uint *)((uint *)&local_68));
    *(double *)(param_3[3] + (int)local_68 * 8) = dVar39;
    local_94 = uVar11;
    if (local_34 == 0) goto LAB_001b7c5a;
    iVar35 = local_5c[2];
    iVar30 = *local_38;
    piVar27 = (int *)(local_38);
    if ((iVar30 == *(int *)(iVar35 + (int)local_58 * 4) + -1) && (local_34 != 1)) {
      uVar33 = 0;
      do {
        uVar33 = uVar33 + 1;
        *piVar27 = 0;
        if (local_34 <= uVar33) goto LAB_001b7c5a;
        piVar27 = (int *)(piVar27 + 1);
        iVar30 = *piVar27;
      } while ((iVar30 == *(int *)(iVar35 + ((int)local_58 + uVar33) * 4) + -1) &&
              (local_34 - 1 != uVar33));
    }
    *piVar27 = iVar30 + 1;
    if ((uint)piVar12[6] <= uVar11) goto LAB_001b7fda;
  } while( true );
}

