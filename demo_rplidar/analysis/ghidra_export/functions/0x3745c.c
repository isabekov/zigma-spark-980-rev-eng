
/* WARNING: Removing unreachable block (ram,0x000375a4) */
/* WARNING: Removing unreachable block (ram,0x0003756e) */
/* WARNING: Removing unreachable block (ram,0x000375a2) */
/* WARNING: Removing unreachable block (ram,0x000375d6) */

void FUN_0003745c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  short *psVar6;
  float *pfVar7;
  undefined4 uVar8;
  short *psVar9;
  short *psVar10;
  float *pfVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  short *psVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  short *psVar19;
  size_t __n;
  undefined4 *puVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  pthread_mutex_t *local_4c;
  
  prctl(0xf,"laser_writer",0,0,0);
  cVar1 = *(char *)(param_1 + 8);
  iVar3 = 0;
  puVar18 = (undefined4 *)((undefined4 *)0x0);
  do {
    if (cVar1 != '\0') {
      if (puVar18 == (undefined4 *)0x0) {
        return;
      }
      operator_delete(puVar18);
      return;
    }
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xcb3c));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    iVar15 = *(int *)(param_1 + 0xcb34);
    *(undefined4 **)(param_1 + 0xcb34) = (undefined4 *)(puVar18);
    iVar2 = *(int *)(param_1 + 0xcb38);
    *(int *)(param_1 + 0xcb38) = iVar3;
    puVar20 = (undefined4 *)(*(undefined4 **)(param_1 + 0xcb30));
    *(undefined4 **)(param_1 + 0xcb30) = (undefined4 *)(puVar18);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xcb3c));
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xcaf4));
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar3);
    }
    if (*(int *)(param_1 + 0xca80) == 0) {
      iVar3 = iVar15 - (int)puVar20 >> 3;
      uVar16 = iVar3 * 0x265b7d4d;
      if (uVar16 != 0) {
        if (uVar16 == 0) {
          pvVar4 = (void *)((void *)0x0);
        }
        else {
          if (0xe9a3d < uVar16) {
                    /* WARNING: Subroutine does not return */
            std____throw_length_error("vector::_M_default_append");
          }
          pvVar4 = (void *)(operator_new(iVar3 * 0x73ecade8));
          FUN_0003740c((void *)(pvVar4),(int)(uVar16));
          psVar19 = (short *)((short *)((int)pvVar4 + 0x22));
          iVar15 = 0;
          puVar18 = (undefined4 *)(puVar20);
          do {
            puVar12 = (undefined4 *)(puVar18);
            psVar10 = (short *)(psVar19 + -0x11);
            do {
              puVar13 = (undefined4 *)(puVar12 + 4);
              uVar21 = puVar12[1];
              psVar14 = (short *)(psVar10 + 8);
              uVar5 = puVar12[2];
              uVar8 = puVar12[3];
              *(undefined4 *)psVar10 = *puVar12;
              *(undefined4 *)(psVar10 + 2) = uVar21;
              *(undefined4 *)(psVar10 + 4) = uVar5;
              *(undefined4 *)(psVar10 + 6) = uVar8;
              puVar12 = (undefined4 *)(puVar13);
              psVar10 = (short *)(psVar14);
            } while (puVar13 != puVar18 + 8);
            pfVar7 = (float *)((float *)(puVar18 + 9));
            psVar6 = (short *)((short *)(puVar18 + 0x55b));
            psVar9 = (short *)(psVar19 + 0x555);
            *(undefined4 *)psVar14 = *puVar13;
            psVar10 = (short *)(psVar19);
            do {
              fVar22 = *pfVar7;
              pfVar7 = (float *)(pfVar7 + 1);
              psVar10 = (short *)(psVar10 + 1);
              *psVar10 = (ushort)(0.0 < fVar22 * 1000.0) * (short)(int)(fVar22 * 1000.0);
              psVar6 = (short *)(psVar6 + 1);
              psVar9 = (short *)(psVar9 + 1);
              *psVar9 = *psVar6;
            } while (pfVar7 != (float *)(puVar18 + 0x171));
            iVar17 = puVar18[0x171];
            HintPreloadData(puVar18 + 0xf85);
            if (iVar17 < 0x1f5) {
              HintPreloadData(psVar19 + 0x12f1);
              *(int *)(psVar19 + 0x169) = iVar17;
              if (iVar17 < 1) goto LAB_00037706;
              psVar10 = (short *)((short *)(puVar18 + 0x60f));
              pfVar11 = (float *)((float *)(puVar18 + 0x172));
              pfVar7 = (float *)((float *)(puVar18 + 0x366));
              psVar14 = (short *)(psVar19 + 0x16a);
              do {
                fVar22 = *pfVar11;
                pfVar11 = (float *)(pfVar11 + 1);
                fVar23 = *pfVar7;
                pfVar7 = (float *)(pfVar7 + 1);
                psVar14[1] = (ushort)(0.0 < fVar22 * 100.0) * (short)(int)(fVar22 * 100.0);
                psVar14[0x1f5] = (ushort)(0.0 < fVar23 * 1000.0) * (short)(int)(fVar23 * 1000.0);
                psVar10 = (short *)(psVar10 + 1);
                psVar14[0x554] = *psVar10;
                psVar14 = (short *)(psVar14 + 1);
              } while ((float *)(puVar18 + iVar17 + 0x172) != pfVar11);
              if (iVar17 != 500) goto LAB_00037706;
            }
            else {
              iVar17 = 0;
              psVar19[0x169] = 0;
              psVar19[0x16a] = 0;
LAB_00037706:
              __n = iVar17 * -2 + 1000;
              if (499 < iVar17) {
                __n = 2;
              }
              memset((void *)((int)pvVar4 + (iVar15 + 0x17c + iVar17) * 2),0,__n);
              memset((void *)((int)pvVar4 + (iVar15 + 0x370 + iVar17) * 2),0,__n);
              memset((void *)((int)pvVar4 + (iVar15 + 0x6cf + iVar17) * 2),0,__n);
            }
            iVar15 = iVar15 + 0x8c4;
            puVar18 = (undefined4 *)(puVar18 + 0x70a);
            psVar19 = (short *)(psVar19 + 0x8c4);
          } while (iVar15 != iVar3 * 0x39f656f4);
        }
        std__ostream__write((char *)(param_1 + 0x94),(int)pvVar4);
        if (pvVar4 != (void *)0x0) {
          operator_delete(pvVar4);
        }
      }
    }
    local_4c = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xcaf4));
    pthread_mutex_unlock(local_4c);
    if ((iVar2 - (int)puVar20 >> 3) * 0x265b7d4d != 0) {
      if (puVar20 != (undefined4 *)0x0) {
        operator_delete(puVar20);
      }
      iVar2 = 0;
      puVar20 = (undefined4 *)((undefined4 *)0x0);
    }
    FUN_0004be64((int)(500));
    cVar1 = *(char *)(param_1 + 8);
    iVar3 = iVar2;
    puVar18 = (undefined4 *)(puVar20);
  } while( true );
}

