
void FUN_00132790(uint *param_1)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  size_t __n;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  int iVar15;
  int iVar16;
  uint local_3c;
  ushort *local_38;
  int local_34;
  
  if ((*param_1 & 0xfff) != 4) {
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,
               "Error: wavefrontRegionGrowing: provided image is not of type CV_32SC1.",0x46);
    piVar10 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
    if (piVar10 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_cast();
    }
    if ((char)piVar10[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar10 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar10 + 0x18))(piVar10,10);
      }
    }
    std__ostream__put('0');
    std__ostream__flush();
    return;
  }
  puVar2 = (ushort *)(operator_new(0x8000));
  iVar3 = 0;
  puVar14 = (ushort *)(puVar2 + 0x4000);
  puVar11 = (ushort *)(puVar2);
  do {
    iVar3 = iVar3 + 8;
    HintPreloadData(puVar11 + 0x50);
    puVar11[0] = 0;
    puVar11[1] = 0;
    puVar11[2] = 0;
    puVar11[3] = 0;
    puVar6 = (ushort *)(puVar11 + 0x10);
    puVar11[4] = 0;
    puVar11[5] = 0;
    puVar11[6] = 0;
    puVar11[7] = 0;
    puVar11[8] = 0;
    puVar11[9] = 0;
    puVar11[10] = 0;
    puVar11[0xb] = 0;
    puVar11[0xc] = 0;
    puVar11[0xd] = 0;
    puVar11[0xe] = 0;
    puVar11[0xf] = 0;
    puVar11 = (ushort *)(puVar6);
  } while (iVar3 != 0x1ff8);
  iVar3 = 0x1ff8;
  do {
    iVar3 = iVar3 + 1;
    puVar6[0] = 0;
    puVar6[1] = 0;
    puVar6 = (ushort *)(puVar6 + 2);
  } while (iVar3 != 0x2000);
  local_38 = (ushort *)(puVar14);
  do {
    uVar7 = param_1[2];
    puVar11 = (ushort *)(local_38);
    if ((int)uVar7 < 3) {
      if (local_38 == puVar2) {
LAB_00132ad0:
        if (local_38 == (ushort *)0x0) {
          return;
        }
        operator_delete(local_38);
        return;
      }
      bVar1 = true;
      local_38 = (ushort *)(puVar2);
LAB_001329d2:
      uVar7 = param_1[4];
      piVar10 = (int *)((int *)param_1[0xb]);
      puVar2 = (ushort *)(local_38);
      do {
        puVar6 = (ushort *)(puVar2 + 2);
        iVar3 = *piVar10 * (uint)*puVar2 + (uint)puVar2[1] * 4;
        *(uint *)(uVar7 + iVar3) = *(uint *)(uVar7 + iVar3) & 0xfffeffff;
        puVar2 = (ushort *)(puVar6);
      } while (puVar6 != puVar11);
    }
    else {
      local_3c = param_1[3];
      bVar1 = true;
      local_34 = 1;
      local_38 = (ushort *)(puVar2);
      do {
        if (2 < (int)local_3c) {
          iVar15 = 0;
          iVar3 = 1;
          do {
            iVar5 = iVar3 * 4;
            uVar7 = param_1[4];
            iVar8 = *(int *)param_1[0xb];
            iVar4 = iVar5 + local_34 * iVar8;
            if (0xfeff < *(int *)(uVar7 + iVar4)) {
              iVar12 = uVar7 + iVar15;
              iVar16 = iVar8 * (local_34 + -1);
              uVar9 = *(uint *)(iVar12 + iVar16);
              uVar13 = uVar9;
              if (uVar9 != 0) {
                uVar13 = uVar9 - 0xff00;
              }
              if ((((int)uVar13 < 0 == (uVar9 != 0 && SBORROW4(uVar9,0xff00))) &&
                  (uVar9 = *(uint *)(iVar16 + uVar7 + iVar5), uVar9 == 0 || 0xfeff < (int)uVar9)) &&
                 (uVar9 = *(uint *)(iVar12 + iVar16 + 8), uVar9 == 0 || 0xfeff < (int)uVar9)) {
                iVar16 = local_34 * iVar8 + uVar7;
                uVar9 = *(uint *)(iVar16 + iVar15);
                if ((uVar9 == 0 || 0xfeff < (int)uVar9) &&
                   (uVar9 = *(uint *)(iVar16 + iVar15 + 8), 0xfeff < (int)uVar9 || uVar9 == 0)) {
                  iVar8 = local_34 * iVar8 + iVar8;
                  uVar9 = *(uint *)(iVar12 + iVar8);
                  if ((uVar9 == 0 || 0xfeff < (int)uVar9) &&
                     ((uVar9 = *(uint *)(iVar8 + uVar7 + iVar5), uVar9 == 0 || 0xfeff < (int)uVar9
                      && (uVar9 = *(uint *)(iVar12 + iVar8 + 8), 0xfeff < (int)uVar9 || uVar9 == 0))
                     )) goto LAB_001329a4;
                }
              }
              *(uint *)(uVar7 + iVar4) = uVar9 | 0x10000;
              if (puVar11 == puVar14) {
                __n = (int)puVar11 - (int)local_38;
                uVar7 = (int)__n >> 2;
                if (uVar7 == 0) {
                  uVar13 = 4;
LAB_00132a60:
                  puVar2 = (ushort *)(operator_new(uVar13));
                  puVar14 = (ushort *)((ushort *)(uVar13 + (int)puVar2));
                }
                else {
                  if ((CARRY4(uVar7,uVar7)) || (0x3fffffff < uVar7 * 2)) {
                    uVar13 = 0xfffffffc;
                    goto LAB_00132a60;
                  }
                  puVar14 = (ushort *)((ushort *)0x0);
                  puVar2 = (ushort *)((ushort *)0x0);
                  if (uVar7 * 2 != 0) {
                    uVar13 = uVar7 << 3;
                    goto LAB_00132a60;
                  }
                }
                if ((int)puVar2 + __n != 0) {
                  *(ushort *)((int)puVar2 + __n) = (ushort)local_34;
                  *(ushort *)((int)puVar2 + __n + 2) = (ushort)iVar3;
                }
                if (uVar7 == 0) {
                  puVar11 = (ushort *)((ushort *)(__n + 4 + (int)puVar2));
                  if (local_38 != (ushort *)0x0) goto LAB_00132a82;
                }
                else {
                  memmove(puVar2,local_38,__n);
                  puVar11 = (ushort *)((ushort *)(__n + 4 + (int)puVar2));
LAB_00132a82:
                  operator_delete(local_38);
                }
                local_38 = (ushort *)(puVar2);
              }
              else {
                if (puVar11 != (ushort *)0x0) {
                  *puVar11 = (ushort)local_34;
                  puVar11[1] = (ushort)iVar3;
                }
                puVar11 = (ushort *)(puVar11 + 2);
              }
              local_3c = param_1[3];
              bVar1 = false;
            }
LAB_001329a4:
            iVar3 = iVar3 + 1;
            iVar15 = iVar15 + 4;
          } while (iVar3 < (int)(local_3c - 1));
          uVar7 = param_1[2];
        }
        local_34 = local_34 + 1;
      } while (local_34 < (int)(uVar7 - 1));
      if (local_38 != puVar11) goto LAB_001329d2;
    }
    if (bVar1) goto LAB_00132ad0;
    puVar2 = (ushort *)(local_38);
  } while( true );
}

