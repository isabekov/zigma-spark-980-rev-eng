
/* WARNING: Removing unreachable block (ram,0x00195410) */
/* WARNING: Removing unreachable block (ram,0x00195418) */
/* WARNING: Removing unreachable block (ram,0x001953c0) */
/* WARNING: Removing unreachable block (ram,0x00195374) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

size_t FUN_00194e7c(int param_1,int param_2,size_t param_3)

{
  _List_node_base _Var1;
  _List_node_base _Var2;
  int iVar3;
  int extraout_r0;
  uint uVar4;
  _List_node_base *p_Var5;
  void *__src;
  pthread_mutex_t *__mutex;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  int *piVar10;
  _List_node_base *p_Var11;
  undefined4 uVar12;
  undefined4 uVar13;
  size_t sVar14;
  int iVar15;
  int iVar16;
  size_t __n;
  int iVar17;
  undefined4 *puVar18;
  _List_node_base *p_Var19;
  int iVar20;
  int iVar21;
  bool bVar22;
  uint local_80;
  uint local_48;
  uint local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38 [5];
  
  iVar7 = param_1 + -1;
  if ((-1 < iVar7) && (iVar7 < ((*(int *)&DAT_004cfda0) - (*(int *)&DAT_004cfd9c) >> 2) * -0x3d70a3d7)) {
    iVar8 = iVar7 * 100;
    iVar15 = (*(int *)&DAT_004cfd9c) + iVar8;
    if (-1 < *(int *)(iVar15 + 0x48)) {
      if (*(char *)(iVar15 + 0x5c) == '\0') {
        return param_3;
      }
      __mutex = (pthread_mutex_t *)(*(pthread_mutex_t **)((*(int *)&DAT_004cfd9c) + iVar8));
      iVar3 = pthread_mutex_lock(__mutex);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar3);
      }
      if (0 < (int)param_3) {
        iVar16 = 0;
        iVar3 = *(int *)(iVar15 + 0x54);
        sVar14 = param_3;
        do {
          while( true ) {
            __src = (void *)((void *)(param_2 + iVar16));
            __n = (*(int *)&DAT_004cfd60) - iVar3;
            if ((int)sVar14 <= (*(int *)&DAT_004cfd60) - iVar3) {
              __n = sVar14;
            }
            iVar16 = iVar16 + __n;
            sVar14 = sVar14 - __n;
            memcpy((void *)(*(int *)(iVar15 + 0x50) + iVar3),__src,__n);
            iVar3 = *(int *)(iVar15 + 0x54) + __n;
            bVar22 = iVar3 != (*(int *)&DAT_004cfd60);
            *(int *)(iVar15 + 0x54) = iVar3;
            if (bVar22) break;
            if (iVar3 < 1) {
              local_80 = 0;
            }
            else {
              cartographer_21b3c8();
              puVar18 = (undefined4 *)(*(undefined4 **)(iVar15 + 0x58));
              iVar3 = extraout_r0 / 2;
              puVar18[1] = extraout_r0;
              *puVar18 = 0x7a676d61;
              if (iVar3 < 1) {
                iVar3 = 0;
                iVar17 = 0;
              }
              else {
                if (iVar3 < 0x11) {
                  iVar17 = 0;
                  iVar20 = 0;
                }
                else {
                  iVar17 = 0;
                  iVar20 = 0;
                  iVar21 = (int)puVar18 + 0x46;
                  do {
                    iVar20 = iVar20 + 0x10;
                    HintPreloadData(iVar21);
                    iVar17 = iVar17 + (uint)*(ushort *)(iVar21 + -0x3a) +
                                      (uint)*(ushort *)(iVar21 + -0x38) +
                                      (uint)*(ushort *)(iVar21 + -0x36) +
                                      (uint)*(ushort *)(iVar21 + -0x34) +
                                      (uint)*(ushort *)(iVar21 + -0x32) +
                                      (uint)*(ushort *)(iVar21 + -0x30) +
                                      (uint)*(ushort *)(iVar21 + -0x2e) +
                                      (uint)*(ushort *)(iVar21 + -0x2c) +
                                      (uint)*(ushort *)(iVar21 + -0x2a) +
                                      (uint)*(ushort *)(iVar21 + -0x28) +
                                      (uint)*(ushort *)(iVar21 + -0x26) +
                                      (uint)*(ushort *)(iVar21 + -0x24) +
                                      (uint)*(ushort *)(iVar21 + -0x22) +
                                      (uint)*(ushort *)(iVar21 + -0x20) +
                                      (uint)*(ushort *)(iVar21 + -0x1e) +
                                      (uint)*(ushort *)(iVar21 + -0x1c);
                    iVar21 = iVar21 + 0x20;
                  } while (iVar20 != (iVar3 - 0x11U & 0xfffffff0) + 0x10);
                }
                puVar9 = (ushort *)((ushort *)((int)puVar18 + iVar20 * 2 + 0xc));
                do {
                  iVar20 = iVar20 + 1;
                  iVar17 = iVar17 + (uint)*puVar9;
                  puVar9 = (ushort *)(puVar9 + 1);
                } while (iVar20 < iVar3);
                iVar3 = iVar3 << 1;
              }
              if (iVar3 < extraout_r0) {
                iVar17 = iVar17 + (uint)*(byte *)((int)puVar18 + iVar3 + 0xc);
              }
              puVar18[2] = iVar17;
              local_80 = extraout_r0 + 0xc;
            }
            iVar3 = (*(int *)&DAT_004cfd9c);
            iVar20 = (*(int *)&DAT_004cfd9c) + iVar8;
            iVar17 = FUN_001909ac((int)(iVar7),(uint)(local_80));
            if (iVar17 != 0) {
              if (DAT_004cfd5c == 0 && DAT_004cfd58 < local_80 + *(int *)(iVar20 + 0x4c)) {
                iVar17 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
                if (iVar17 != 0) {
                    /* WARNING: Subroutine does not return */
                  std____throw_system_error(iVar17);
                }
                p_Var5 = (_List_node_base *)(operator_new(0x6c));
                iVar17 = *(int *)(iVar20 + 4);
                uVar6 = *(undefined4 *)(iVar3 + iVar8);
                *(int *)(p_Var5 + 0xc) = iVar17;
                *(undefined4 *)(p_Var5 + 8) = uVar6;
                if (iVar17 != 0) {
                  piVar10 = (int *)((int *)(iVar17 + 4));
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar10);
                    bVar22 = (bool)hasExclusiveAccess(piVar10);
                  } while (!bVar22);
                  *piVar10 = *piVar10 + 1;
                  DataMemoryBarrier(0x1b);
                }
                p_Var11 = (_List_node_base *)(p_Var5 + 0x18);
                uVar4 = *(uint *)(iVar20 + 0xc);
                *(_List_node_base **)(p_Var5 + 0x10) = (_List_node_base *)(p_Var11);
                p_Var19 = (_List_node_base *)(*(_List_node_base **)(iVar20 + 8));
                if (p_Var19 != (_List_node_base *)-uVar4 && p_Var19 == (_List_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
                  std____throw_logic_error("basic_string::_M_construct null not valid");
                }
                local_48 = uVar4;
                if (uVar4 < 0x10) {
                  if (uVar4 == 1) {
                    p_Var5[0x18] = *p_Var19;
                  }
                  else if (uVar4 != 0) goto LAB_001953dc;
                }
                else {
                  p_Var11 = (_List_node_base *)((_List_node_base *)
                            std____cxx11__string___M_create((uint *)(p_Var5 + 0x10),(uint)&local_48))
                  ;
                  *(_List_node_base **)(p_Var5 + 0x10) = (_List_node_base *)(p_Var11);
                  *(uint *)(p_Var5 + 0x18) = local_48;
LAB_001953dc:
                  memcpy(p_Var11,p_Var19,uVar4);
                  p_Var11 = (_List_node_base *)(*(_List_node_base **)(p_Var5 + 0x10));
                }
                *(uint *)(p_Var5 + 0x14) = local_48;
                p_Var11[local_48] = (_List_node_base)0x0;
                p_Var11 = (_List_node_base *)(p_Var5 + 0x40);
                uVar6 = *(undefined4 *)(iVar20 + 0x28);
                *(undefined4 *)(p_Var5 + 0x2c) = *(undefined4 *)(iVar20 + 0x24);
                uVar12 = *(undefined4 *)(iVar20 + 0x2c);
                uVar13 = *(undefined4 *)(iVar20 + 0x20);
                *(undefined4 *)(p_Var5 + 0x30) = uVar6;
                *(undefined4 *)(p_Var5 + 0x28) = uVar13;
                *(undefined4 *)(p_Var5 + 0x34) = uVar12;
                uVar4 = *(uint *)(iVar20 + 0x34);
                *(_List_node_base **)(p_Var5 + 0x38) = (_List_node_base *)(p_Var11);
                p_Var19 = (_List_node_base *)(*(_List_node_base **)(iVar20 + 0x30));
                if (p_Var19 != (_List_node_base *)-uVar4 && p_Var19 == (_List_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
                  std____throw_logic_error("basic_string::_M_construct null not valid");
                }
                local_44 = uVar4;
                if (uVar4 < 0x10) {
                  if (uVar4 == 1) {
                    p_Var5[0x40] = *p_Var19;
                  }
                  else if (uVar4 != 0) goto LAB_001953fe;
                }
                else {
                  p_Var11 = (_List_node_base *)((_List_node_base *)
                            std____cxx11__string___M_create((uint *)(p_Var5 + 0x38),(uint)&local_44))
                  ;
                  *(_List_node_base **)(p_Var5 + 0x38) = (_List_node_base *)(p_Var11);
                  *(uint *)(p_Var5 + 0x40) = local_44;
LAB_001953fe:
                  memcpy(p_Var11,p_Var19,uVar4);
                  p_Var11 = (_List_node_base *)(*(_List_node_base **)(p_Var5 + 0x38));
                }
                *(uint *)(p_Var5 + 0x3c) = local_44;
                p_Var11[local_44] = (_List_node_base)0x0;
                uVar12 = *(undefined4 *)(iVar20 + 0x4c);
                _Var1 = *(_List_node_base *)(iVar20 + 0x5c);
                uVar13 = *(undefined4 *)(iVar20 + 0x50);
                *(undefined4 *)(p_Var5 + 0x50) = *(undefined4 *)(iVar20 + 0x48);
                uVar6 = *(undefined4 *)(iVar20 + 0x54);
                *(undefined4 *)(p_Var5 + 0x58) = uVar13;
                *(undefined4 *)(p_Var5 + 0x54) = uVar12;
                uVar12 = *(undefined4 *)(iVar20 + 0x58);
                *(undefined4 *)(p_Var5 + 0x5c) = uVar6;
                _Var2 = *(_List_node_base *)(iVar20 + 0x5d);
                *(undefined4 *)(p_Var5 + 0x60) = uVar12;
                uVar6 = *(undefined4 *)(iVar20 + 0x60);
                p_Var5[0x65] = _Var2;
                p_Var5[100] = _Var1;
                *(undefined4 *)(p_Var5 + 0x68) = uVar6;
                std____detail___List_node_base___M_hook(p_Var5);
                (*(int *)&DAT_004cfd98) = (*(int *)&DAT_004cfd98) + 1;
                *(undefined4 *)((*(int *)&DAT_004cfd94) + 0x50) = 0xffffffff;
                pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
                *(int *)(iVar20 + 0x2c) = *(int *)(iVar20 + 0x2c) + 1;
                FUN_00191a3c((int *)((int *)&local_40),(undefined4 *)((undefined4 *)(iVar20 + 8)));
                puVar18 = (undefined4 *)(*(undefined4 **)(iVar20 + 0x30));
                if (local_40 == local_38) {
                  std____cxx11__string___M_assign((string *)(iVar20 + 0x30));
                }
                else {
                  if (puVar18 == (undefined4 *)(iVar20 + 0x38)) {
                    *(undefined4 **)(iVar20 + 0x30) = (undefined4 *)(local_40);
                    *(undefined4 *)(iVar20 + 0x34) = local_3c;
                    *(undefined4 *)(iVar20 + 0x38) = local_38[0];
                  }
                  else {
                    *(undefined4 **)(iVar20 + 0x30) = (undefined4 *)(local_40);
                    *(undefined4 *)(iVar20 + 0x34) = local_3c;
                    uVar6 = *(undefined4 *)(iVar20 + 0x38);
                    *(undefined4 *)(iVar20 + 0x38) = local_38[0];
                    if (puVar18 != (undefined4 *)0x0) {
                      local_40 = (undefined4 *)(puVar18);
                      local_38[0] = uVar6;
                      goto LAB_00195316;
                    }
                  }
                  local_40 = (undefined4 *)(local_38);
                }
LAB_00195316:
                local_3c = 0;
                *(undefined1 *)local_40 = 0;
                if (local_40 != local_38) {
                  operator_delete(local_40);
                }
                *(undefined4 *)(iVar20 + 0x4c) = 0;
                FUN_0018e2f0();
                uVar6 = FUN_0018e2c8();
                *(undefined4 *)(iVar20 + 0x48) = uVar6;
                iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
                if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
                  std____throw_system_error(iVar3);
                }
                FUN_0018f7ec((char *)("check single size"));
                pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
              }
              uVar4 = FUN_0018e2dc();
              if (0 < (int)uVar4) {
                iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
                if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
                  std____throw_system_error(iVar3);
                }
                *(uint *)((*(int *)&DAT_004cfd9c) + iVar8 + 0x4c) =
                     *(int *)((*(int *)&DAT_004cfd9c) + iVar8 + 0x4c) + uVar4;
                bVar22 = CARRY4(DAT_004cfd68,uVar4);
                DAT_004cfd68 = DAT_004cfd68 + uVar4;
                DAT_004cfd6c = DAT_004cfd6c + ((int)uVar4 >> 0x1f) + (uint)bVar22;
                bVar22 = CARRY4(DAT_004cfd70,uVar4);
                DAT_004cfd70 = DAT_004cfd70 + uVar4;
                DAT_004cfd74 = DAT_004cfd74 + ((int)uVar4 >> 0x1f) + (uint)bVar22;
                pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
              }
            }
            iVar3 = 0;
            *(undefined4 *)(iVar15 + 0x54) = 0;
            if ((int)sVar14 < 1) goto LAB_00195120;
          }
        } while (0 < (int)sVar14);
      }
LAB_00195120:
      pthread_mutex_unlock(__mutex);
      FUN_00194b18((uint)(0));
      return param_3;
    }
  }
  return 0xffffffff;
}

