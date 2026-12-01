/* REVIEW(float-cast): pcode has 0 int->float and 8 float->int reinterpret casts; rewrote 0 and 0 */

/* WARNING: Removing unreachable block (ram,0x00049d80) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void MapAppserverWriter_vf04(int param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *__s;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  undefined4 *puVar15;
  float *pfVar16;
  undefined4 *puVar17;
  float *pfVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  int iVar22;
  uint *puVar23;
  int iVar24;
  bool bVar25;
  bool bVar26;
  longlong lVar27;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(int *)(param_1 + 0x28) == -1) {
    return;
  }
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  iVar3 = param_2[1];
  if (*param_2 == iVar3) {
    iVar24 = 0;
    iVar22 = iVar3;
  }
  else {
    iVar22 = *param_2 + 0x30;
    iVar24 = 0;
    do {
      puVar19 = (undefined4 *)(*(undefined4 **)(iVar22 + -0x30));
      puVar20 = (undefined4 *)(*(undefined4 **)(iVar22 + -0x2c));
      HintPreloadData(iVar22);
      uVar13 = (int)puVar20 - (int)puVar19 >> 4;
      if (uVar13 == 0) {
        if (puVar19 != puVar20) {
          puVar4 = (undefined4 *)((undefined4 *)0x0);
          goto LAB_00049a68;
        }
      }
      else {
        if (0xfffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar4 = (undefined4 *)(operator_new((int)puVar20 - (int)puVar19));
        puVar19 = (undefined4 *)(*(undefined4 **)(iVar22 + -0x30));
        puVar20 = (undefined4 *)(*(undefined4 **)(iVar22 + -0x2c));
        if (puVar19 != puVar20) {
LAB_00049a68:
          puVar15 = (undefined4 *)(puVar19);
          puVar17 = (undefined4 *)(puVar4);
          do {
            if (puVar17 != (undefined4 *)0x0) {
              uVar6 = puVar15[1];
              uVar9 = puVar15[2];
              uVar11 = puVar15[3];
              *puVar17 = *puVar15;
              puVar17[1] = uVar6;
              puVar17[2] = uVar9;
              puVar17[3] = uVar11;
            }
            puVar15 = (undefined4 *)(puVar15 + 4);
            puVar17 = (undefined4 *)(puVar17 + 4);
          } while (puVar20 != puVar15);
          iVar24 = iVar24 + ((int)(((int)puVar20 - (int)(puVar19 + 4) & 0xfffffff0U) + 0x10) >> 4);
          if (puVar4 == (undefined4 *)0x0) goto LAB_00049aa0;
        }
        operator_delete(puVar4);
      }
LAB_00049aa0:
      iVar12 = iVar22 + -0x24;
      iVar22 = iVar22 + 0xc;
    } while (iVar3 != iVar12);
    iVar24 = iVar24 << 2;
    iVar3 = param_2[1];
    iVar22 = *param_2;
  }
  iVar3 = (iVar3 - iVar22 >> 2) * -0x55555555;
  uVar13 = (iVar24 + iVar3) * 4 + 4;
  lVar27 = FUN_0004be44();
  __s = (int *)(operator_new_26d738(uVar13));
  memset(__s,0,uVar13);
  *__s = iVar3;
  iVar3 = param_2[1];
  if (*param_2 != iVar3) {
    iVar22 = 0;
    iVar24 = *param_2 + 0x24;
    piVar5 = (int *)(__s);
    do {
      puVar20 = (undefined4 *)(*(undefined4 **)(iVar24 + -0x24));
      puVar19 = (undefined4 *)(*(undefined4 **)(iVar24 + -0x20));
      HintPreloadData(iVar24);
      uVar1 = (int)puVar19 - (int)puVar20 >> 4;
      if (uVar1 == 0) {
        if (puVar20 != puVar19) {
          puVar4 = (undefined4 *)((undefined4 *)0x0);
          goto LAB_00049b50;
        }
        piVar5[1] = 0;
      }
      else {
        if (0xfffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar4 = (undefined4 *)(operator_new((int)puVar19 - (int)puVar20));
        puVar20 = (undefined4 *)(*(undefined4 **)(iVar24 + -0x24));
        puVar19 = (undefined4 *)(*(undefined4 **)(iVar24 + -0x20));
        if (puVar20 == puVar19) {
          piVar5[1] = 0;
        }
        else {
LAB_00049b50:
          puVar15 = (undefined4 *)(puVar20);
          puVar17 = (undefined4 *)(puVar4);
          do {
            if (puVar17 != (undefined4 *)0x0) {
              uVar6 = puVar15[1];
              uVar9 = puVar15[2];
              uVar11 = puVar15[3];
              *puVar17 = *puVar15;
              puVar17[1] = uVar6;
              puVar17[2] = uVar9;
              puVar17[3] = uVar11;
            }
            puVar15 = (undefined4 *)(puVar15 + 4);
            puVar17 = (undefined4 *)(puVar17 + 4);
          } while (puVar15 != puVar19);
          piVar5[1] = (int)(((int)puVar15 - (int)(puVar20 + 4) & 0xfffffff0U) + 0x10) >> 4;
          if (puVar4 == (undefined4 *)0x0) goto LAB_00049b8e;
        }
        operator_delete(puVar4);
      }
LAB_00049b8e:
      piVar5 = (int *)(piVar5 + 1);
      iVar22 = iVar22 + 1;
      iVar12 = iVar24 + -0x18;
      iVar24 = iVar24 + 0xc;
    } while (iVar3 != iVar12);
    puVar23 = (uint *)((uint *)param_2[1]);
    puVar2 = (uint *)((uint *)*param_2);
    while (puVar2 != puVar23) {
      puVar21 = (uint *)(puVar2 + 3);
      pfVar14 = (float *)((float *)*puVar2);
      pfVar16 = (float *)((float *)puVar2[1]);
      HintPreloadData(puVar21);
      HintPreloadData(puVar2 + 4);
      puVar2 = (uint *)(puVar21);
      if (pfVar14 != pfVar16) {
        pfVar18 = (float *)(pfVar14 + 4);
        pfVar10 = (float *)(pfVar16 + -4);
        bVar26 = (float *)0xe < pfVar16;
        bVar25 = pfVar16 == (float *)0xf;
        if ((float *)0xf < pfVar16) {
          bVar26 = pfVar18 <= pfVar10;
          bVar25 = pfVar10 == pfVar18;
        }
        iVar3 = iVar22;
        if (!(!bVar26 || bVar25)) {
          piVar5 = (int *)(__s + iVar22 + 0x11);
          pfVar7 = (float *)(pfVar18);
          do {
            pfVar14 = (float *)(pfVar7 + 4);
            HintPreloadData(pfVar7 + 0xd);
            pfVar8 = (float *)(pfVar7 + 8);
            HintPreloadData(piVar5);
            iVar3 = iVar3 + 8;
            piVar5[-0x10] = (int)(pfVar7[-4] / 0.05);
            piVar5[-0xf] = (int)(pfVar7[-3] / 0.05);
            piVar5[-0xe] = (int)(pfVar7[-2] / 0.05);
            piVar5[-0xd] = (int)(pfVar7[-1] / 0.05);
            piVar5[-0xc] = (int)(*pfVar7 / 0.05);
            piVar5[-0xb] = (int)(pfVar7[1] / 0.05);
            piVar5[-10] = (int)(pfVar7[2] / 0.05);
            piVar5[-9] = (int)(pfVar7[3] / 0.05);
            piVar5 = (int *)(piVar5 + 8);
            pfVar7 = (float *)(pfVar8);
          } while (pfVar8 < pfVar10);
        }
        pfVar10 = (float *)((float *)(__s + iVar3 + 1));
        do {
          pfVar7 = (float *)(pfVar14 + 4);
          *pfVar10 = *pfVar14 / 0.05;
          pfVar10[1] = pfVar14[1] / 0.05;
          pfVar10[2] = pfVar14[2] / 0.05;
          pfVar10[3] = pfVar14[3] / 0.05;
          pfVar10 = (float *)(pfVar10 + 4);
          pfVar14 = (float *)(pfVar7);
        } while (pfVar16 != pfVar7);
        iVar22 = iVar22 + 4 + ((uint)((int)pfVar16 - (int)pfVar18) >> 4) * 4;
      }
    }
  }
  FUN_00097654((int)(*(int *)(param_1 + 0x24)),(int)(0));
  local_30 = (undefined4)lVar27;
  local_2c = (undefined4)((ulonglong)lVar27 >> 0x20);
  puVar19 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
  puVar19[1] = uVar13;
  puVar19[2] = local_30;
  *puVar19 = 2;
  puVar19[3] = local_2c;
  memcpy((void *)(*(int *)(param_1 + 0x1c) + 0x10),__s,uVar13);
  FUN_000976b4((int)(*(int *)(param_1 + 0x24)),(int)(1));
  operator_delete_f71457(__s);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return;
}

