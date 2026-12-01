
void FUN_0012ab9c(undefined4 *******param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  void *__src;
  char *pcVar4;
  undefined4 ******ppppppuVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 ******ppppppuVar8;
  char *pcVar9;
  undefined4 ******ppppppuVar10;
  undefined4 ******ppppppuVar11;
  uint __n;
  char *pcVar12;
  undefined4 ******ppppppuVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  int aiStack_74 [5];
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int *local_4c;
  void *local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  int *local_34;
  int local_30 [3];
  
  ppppppuVar11 = (undefined4 ******)(param_1[2]);
  ppppppuVar10 = (undefined4 ******)(param_1[3]);
  cVar1 = *(char *)((int)param_1[4] + *param_2 + param_2[1] * (int)*param_1[0xb]);
  local_38 = (undefined4 *)(&local_58);
  local_60 = 0x42ff0000;
  local_30[1] = 0;
  local_30[0] = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = (void *)((void *)0x0);
  local_50 = 0;
  local_4c = (int *)((int *)0x0);
  local_3c = 0;
  local_34 = (int *)(local_30);
  opencv_2829f4((undefined4 *)(aiStack_74),(undefined4)(&local_60));
  opencv_29c588((undefined4)(extraout_s0),(undefined4)(extraout_s1),(undefined4 *******)(param_1),(int *)(aiStack_74));
  __src = (void *)(local_48);
  __n = local_44 - (int)local_48;
  if (__n == 0) {
    pcVar9 = (char *)((char *)0x0);
  }
  else {
    pcVar9 = (char *)(operator_new(__n));
    if (__n != 0) {
      memmove(pcVar9,__src,__n);
    }
  }
  FUN_00096e84((int)((int)pcVar9),(int)((int)ppppppuVar10),(int)((int)ppppppuVar11),(uint)(*param_2),(uint)(param_2[1]),(char)(cVar1),(char)('\x01'));
  if ((int)ppppppuVar11 < 1) {
    if (pcVar9 == (char *)0x0) goto LAB_0012ad14;
LAB_0012ac72:
    operator_delete(pcVar9);
    if ((int)ppppppuVar11 < 1) goto LAB_0012ad14;
  }
  else {
    if (0 < (int)ppppppuVar10) {
      ppppppuVar13 = (undefined4 ******)((undefined4 ******)0x0);
      pcVar12 = (char *)(pcVar9);
LAB_0012ac40:
      do {
        pcVar4 = (char *)(pcVar12);
        ppppppuVar5 = (undefined4 ******)((undefined4 ******)0x0);
        do {
          while( true ) {
            if (*pcVar4 == '\x01') break;
            ppppppuVar8 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar5 + 1));
            *(undefined1 *)((int)ppppppuVar5 + *local_34 * (int)ppppppuVar13 + local_50) = 0;
            pcVar4 = (char *)(pcVar4 + 1);
            ppppppuVar5 = (undefined4 ******)(ppppppuVar8);
            if (ppppppuVar10 == ppppppuVar8) {
              ppppppuVar13 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar13 + 1));
              pcVar12 = (char *)(pcVar12 + (int)ppppppuVar10);
              if (ppppppuVar11 == ppppppuVar13) goto LAB_0012ac6c;
              goto LAB_0012ac40;
            }
          }
          *(char *)(*local_34 * (int)ppppppuVar13 + local_50 + (int)ppppppuVar5) = cVar1;
          ppppppuVar5 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar5 + 1));
          pcVar4 = (char *)(pcVar4 + 1);
        } while (ppppppuVar10 != ppppppuVar5);
        ppppppuVar13 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar13 + 1));
        pcVar12 = (char *)(pcVar12 + (int)ppppppuVar10);
      } while (ppppppuVar11 != ppppppuVar13);
    }
LAB_0012ac6c:
    if (pcVar9 != (char *)0x0) goto LAB_0012ac72;
  }
  if (0 < (int)ppppppuVar10) {
    ppppppuVar13 = (undefined4 ******)((undefined4 ******)0x0);
    do {
      ppppppuVar5 = (undefined4 ******)((undefined4 ******)0x0);
      do {
        pcVar9 = (char *)((char *)((int)ppppppuVar5 + local_50 + *local_34 * (int)ppppppuVar13));
        if (cVar1 != *(char *)((int)ppppppuVar5 + local_50 + *local_34 * (int)ppppppuVar13)) {
          cVar2 = *(char *)((int)((int)*param_1[0xb] * (int)ppppppuVar13 + (int)param_1[4]) +
                           (int)ppppppuVar5);
          if (cVar1 == cVar2) {
            *pcVar9 = -0x80;
          }
          else {
            *pcVar9 = cVar2;
          }
        }
        ppppppuVar5 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar5 + 1));
      } while (ppppppuVar10 != ppppppuVar5);
      ppppppuVar13 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar13 + 1));
    } while (ppppppuVar11 != ppppppuVar13);
    ppppppuVar13 = (undefined4 ******)((undefined4 ******)0x0);
    do {
      ppppppuVar5 = (undefined4 ******)((undefined4 ******)0x0);
      do {
        *(undefined1 *)
         ((int)((int)*param_1[0xb] * (int)ppppppuVar13 + (int)param_1[4]) + (int)ppppppuVar5) =
             *(undefined1 *)(*local_34 * (int)ppppppuVar13 + local_50 + (int)ppppppuVar5);
        ppppppuVar5 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar5 + 1));
      } while (ppppppuVar10 != ppppppuVar5);
      ppppppuVar13 = (undefined4 ******)((undefined4 ******)((int)ppppppuVar13 + 1));
    } while (ppppppuVar11 != ppppppuVar13);
  }
LAB_0012ad14:
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar6 = *local_4c;
      bVar3 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar3);
    *local_4c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      opencv_28289c((int)((int)&local_60));
    }
  }
  iVar6 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = (void *)((void *)0x0);
  local_50 = 0;
  if (0 < local_5c) {
    puVar7 = (undefined4 *)(local_38 + -1);
    do {
      puVar7 = (undefined4 *)(puVar7 + 1);
      *puVar7 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_5c);
  }
  local_4c = (int *)((int *)0x0);
  if (local_34 != local_30) {
    opencv_27f94c((int)((int)local_34));
  }
  return;
}

