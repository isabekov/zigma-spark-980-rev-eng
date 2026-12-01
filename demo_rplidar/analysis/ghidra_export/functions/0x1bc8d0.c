
void FUN_001bc8d0(undefined4 *******param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 ******ppppppuVar5;
  int iVar6;
  undefined4 ******ppppppuVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 ******ppppppuVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  int local_94;
  int local_90;
  int aiStack_74 [5];
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int local_30 [3];
  
  if (((uint)*param_1 & 0xfff) == 4) {
    local_60 = 0x42ff0000;
    local_38 = (int *)(&local_58);
    local_30[1] = 0;
    local_30[0] = 0;
    local_54 = 0;
    local_58 = 0;
    local_5c = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_50 = 0;
    local_4c = (int *)((int *)0x0);
    local_3c = 0;
    local_34 = (int *)(local_30);
    opencv_2829f4((undefined4 *)(aiStack_74),(undefined4)(&local_60));
    opencv_29c588((undefined4)(extraout_s0),(undefined4)(extraout_s1),(undefined4 *******)(param_1),(int *)(aiStack_74));
    do {
      if (local_58 < 3) {
        ppppppuVar5 = (undefined4 ******)(param_1[2]);
        if ((int)ppppppuVar5 < 1) break;
        bVar2 = true;
LAB_001bca38:
        iVar3 = 0;
        ppppppuVar7 = (undefined4 ******)(param_1[3]);
        do {
          if (0 < (int)ppppppuVar7) {
            ppppppuVar11 = (undefined4 ******)(param_1[4]);
            iVar8 = 0;
            ppppppuVar5 = (undefined4 ******)(param_1[0xb]);
            do {
              iVar4 = iVar8 * 4;
              iVar8 = iVar8 + 1;
              *(undefined4 *)((int)ppppppuVar11 + iVar4 + (int)*ppppppuVar5 * iVar3) =
                   *(undefined4 *)(*local_34 * iVar3 + local_50 + iVar4);
              ppppppuVar7 = (undefined4 ******)(param_1[3]);
            } while (iVar8 < (int)ppppppuVar7);
            ppppppuVar5 = (undefined4 ******)(param_1[2]);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)ppppppuVar5);
      }
      else {
        iVar3 = 1;
        bVar2 = true;
        do {
          if (2 < local_54) {
            local_94 = 4;
            local_90 = 1;
            do {
              if (0xfeff < *(int *)(local_50 + local_94 + *local_34 * iVar3)) {
                ppppppuVar5 = (undefined4 ******)(param_1[4]);
                iVar8 = 0;
                do {
                  iVar10 = (int)*param_1[0xb] * (iVar3 + -1 + iVar8);
                  iVar4 = iVar10 + local_94;
                  iVar6 = *(int *)((int)ppppppuVar5 + iVar4 + -4);
                  if (((iVar6 != 0 && iVar6 < 0xff00) ||
                      (iVar6 = *(int *)((int)ppppppuVar5 + iVar10 + local_94),
                      iVar6 != 0 && iVar6 < 0xff00)) ||
                     (iVar6 = *(int *)((int)ppppppuVar5 + iVar4 + 4), iVar6 < 0xff00 && iVar6 != 0))
                  {
                    bVar2 = false;
                    *(int *)(local_50 + local_94 + *local_34 * iVar3) = iVar6;
                    break;
                  }
                  bVar1 = iVar8 < 2;
                  iVar8 = iVar8 + 1;
                } while (bVar1);
              }
              local_90 = local_90 + 1;
              local_94 = local_94 + 4;
            } while (local_90 < local_54 + -1);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_58 + -1);
        ppppppuVar5 = (undefined4 ******)(param_1[2]);
        if (0 < (int)ppppppuVar5) goto LAB_001bca38;
      }
    } while (!bVar2);
    if (local_4c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_4c);
        iVar3 = *local_4c;
        bVar2 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar2);
      *local_4c = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        opencv_28289c((int)((int)&local_60));
      }
    }
    iVar3 = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    local_50 = 0;
    if (0 < local_5c) {
      piVar9 = (int *)(local_38 + -1);
      do {
        piVar9 = (int *)(piVar9 + 1);
        *piVar9 = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_5c);
    }
    local_4c = (int *)((int *)0x0);
    if (local_34 != local_30) {
      opencv_27f94c((int)((int)local_34));
    }
  }
  else {
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,
               "Error: wavefrontRegionGrowing: provided image is not of type CV_32SC1.",0x46);
    piVar9 = (int *)(*(int **)(fdatasync + *(int *)(std__cout + -0xc)));
    if (piVar9 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_cast();
    }
    if ((char)piVar9[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar9 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar9 + 0x18))(piVar9,10);
      }
    }
    std__ostream__put('0');
    std__ostream__flush();
  }
  return;
}

