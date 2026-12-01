// rea decompile_all
// name: FUN_00110a3c
// address: 0x110a3c
// body: available
// range: 0x110a3c-0x110edd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00110d3c) */

void FUN_00110a3c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  ostream *poVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  void **local_84;
  undefined1 auStack_6c [8];
  void *local_64;
  void *local_60;
  void *local_5c;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  FUN_0024f8a8(local_40,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xdc2);
  poVar2 = (ostream *)FUN_0024ffcc(local_40);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"RoomCleaning::exchange_rooms(",0x1d);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_3);
  std::operator<<(poVar2,")");
  FUN_0024ff84(local_40);
  FUN_001029e8((pthread_mutex_t *)(param_1 + 0x100));
  iVar15 = **(int **)(param_1 + 0x9c);
  uVar3 = ((*(int **)(param_1 + 0x9c))[1] - iVar15 >> 2) * -0x57403d5d;
  if (0 < (int)uVar3) {
    iVar6 = 0;
    uVar10 = 0xffffffff;
    uVar8 = 0;
    uVar11 = 0xffffffff;
    do {
      iVar5 = *(int *)(iVar15 + iVar6);
      iVar6 = iVar6 + 0x42c;
      if (param_2 == iVar5) {
        uVar11 = uVar8;
      }
      if (param_3 == iVar5) {
        uVar10 = uVar8;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar3);
    uVar3 = (uVar10 | uVar11) >> 0x1f;
    if (uVar11 == uVar10) {
      uVar3 = 1;
    }
    if (uVar3 == 0) {
      FUN_001019b8(local_58,"exchange_rooms begin");
      FUN_00105248(param_1,local_58,*(undefined4 *)(param_1 + 0x9c));
      if (local_58[0] != auStack_50) {
        operator_delete(local_58[0]);
      }
      iVar15 = 0;
      local_64 = (void *)0x0;
      local_60 = (void *)0x0;
      local_5c = (void *)0x0;
      if ((int)uVar11 < (int)uVar10) {
        piVar13 = *(int **)(param_1 + 0x9c);
        iVar15 = *piVar13;
        iVar6 = uVar10 * 0x42c + iVar15;
        iVar5 = *(int *)(iVar6 + 0x3b0);
        if (0 < (int)uVar11) {
          iVar6 = 0;
          while( true ) {
            local_84 = &local_64;
            if (local_60 == local_5c) {
              FUN_0010f358(local_84);
              piVar13 = *(int **)(param_1 + 0x9c);
              iVar15 = *piVar13;
            }
            else {
              pvVar9 = (void *)0x0;
              if (local_60 != (void *)0x0) {
                pvVar9 = memcpy(local_60,(void *)(iVar6 * 0x42c + iVar15),0x42c);
              }
              local_60 = (void *)((int)pvVar9 + 0x42c);
              iVar15 = *piVar13;
            }
            if (uVar11 == iVar6 + 1U) break;
            iVar6 = iVar6 + 1;
          }
          iVar6 = iVar15 + uVar10 * 0x42c;
        }
        FUN_0010f40c(&local_64,iVar6);
        piVar13 = *(int **)(param_1 + 0x9c);
        iVar15 = piVar13[1];
        pvVar9 = (void *)*piVar13;
        iVar6 = iVar15 - (int)pvVar9;
        if ((int)uVar11 < (iVar6 >> 2) * -0x57403d5d) {
          iVar12 = uVar11 * 0x42c;
          uVar3 = uVar11;
          iVar14 = iVar12;
          do {
            if (uVar10 != uVar3 && *(int *)((int)pvVar9 + iVar14 + 0x3b0) == iVar5) {
              FUN_0010f40c(&local_64,(int)pvVar9 + iVar14);
              piVar13 = *(int **)(param_1 + 0x9c);
              pvVar9 = (void *)*piVar13;
              iVar15 = piVar13[1];
              iVar6 = iVar15 - (int)pvVar9;
            }
            uVar3 = uVar3 + 1;
            iVar14 = iVar14 + 0x42c;
            iVar7 = (iVar6 >> 2) * -0x57403d5d;
          } while ((int)uVar3 < iVar7);
          uVar3 = uVar11;
          if ((int)uVar11 < iVar7) {
            do {
              if (iVar5 != *(int *)((int)pvVar9 + iVar12 + 0x3b0)) {
                FUN_0010f40c(&local_64,(int)pvVar9 + iVar12);
                piVar13 = *(int **)(param_1 + 0x9c);
                iVar15 = piVar13[1];
                pvVar9 = (void *)*piVar13;
                iVar6 = iVar15 - (int)pvVar9;
              }
              uVar3 = uVar3 + 1;
              iVar12 = iVar12 + 0x42c;
              iVar14 = (iVar6 >> 2) * -0x57403d5d;
            } while ((int)uVar3 < iVar14);
            if ((int)uVar11 < iVar14) {
              iVar5 = uVar11 * 0x42c;
              do {
                *(undefined4 *)((int)local_64 + iVar5) = *(undefined4 *)((int)pvVar9 + iVar5);
                iVar5 = iVar5 + 0x42c;
              } while (iVar5 != iVar6);
            }
          }
        }
      }
      else {
        piVar13 = *(int **)(param_1 + 0x9c);
        iVar14 = uVar10 * 0x42c;
        pvVar9 = (void *)*piVar13;
        iVar6 = *(int *)((int)pvVar9 + iVar14 + 0x3b0);
        iVar5 = (piVar13[1] - (int)pvVar9 >> 2) * -0x57403d5d;
        if ((int)uVar10 < iVar5) {
          pvVar4 = (void *)((int)pvVar9 + iVar14);
          do {
            iVar15 = iVar15 + 1;
            if (iVar15 == iVar5 - uVar10) break;
            piVar1 = (int *)((int)pvVar4 + 0x7dc);
            pvVar4 = (void *)((int)pvVar4 + 0x42c);
          } while (iVar6 == *piVar1);
        }
        if (0 < (int)uVar10) {
          iVar5 = 0;
          while( true ) {
            pvVar4 = local_60;
            if (local_60 == local_5c) {
              FUN_0010f358(&local_64);
              piVar13 = *(int **)(param_1 + 0x9c);
              pvVar9 = (void *)*piVar13;
            }
            else {
              if (local_60 != (void *)0x0) {
                memcpy(local_60,(void *)(iVar5 * 0x42c + (int)pvVar9),0x42c);
              }
              local_60 = (void *)((int)pvVar4 + 0x42c);
            }
            if (uVar10 == iVar5 + 1U) break;
            iVar5 = iVar5 + 1;
          }
        }
        uVar3 = iVar15 + uVar11;
        if ((int)uVar10 < (int)uVar3) {
          uVar8 = uVar10;
          iVar15 = iVar14;
          do {
            if (iVar6 != *(int *)((int)pvVar9 + iVar15 + 0x3b0)) {
              FUN_0010f40c(&local_64);
              piVar13 = *(int **)(param_1 + 0x9c);
              pvVar9 = (void *)*piVar13;
            }
            uVar8 = uVar8 + 1;
            iVar15 = iVar15 + 0x42c;
          } while (uVar8 != uVar3);
          do {
            while (iVar6 != *(int *)((int)pvVar9 + iVar14 + 0x3b0)) {
              uVar10 = uVar10 + 1;
              iVar14 = iVar14 + 0x42c;
              if (uVar8 == uVar10) goto LAB_00110e4e;
            }
            FUN_0010f40c(&local_64);
            piVar13 = *(int **)(param_1 + 0x9c);
            uVar10 = uVar10 + 1;
            iVar14 = iVar14 + 0x42c;
            pvVar9 = (void *)*piVar13;
          } while (uVar8 != uVar10);
        }
LAB_00110e4e:
        iVar15 = piVar13[1];
        iVar6 = (iVar15 - (int)pvVar9 >> 2) * -0x57403d5d;
        if ((int)uVar3 < iVar6) {
          iVar5 = uVar3 * 0x42c;
          do {
            if (local_60 == local_5c) {
              FUN_0010f358(&local_64);
            }
            else {
              pvVar4 = (void *)0x0;
              if (local_60 != (void *)0x0) {
                pvVar4 = memcpy(local_60,(void *)((int)pvVar9 + iVar5),0x42c);
              }
              local_60 = (void *)((int)pvVar4 + 0x42c);
            }
            piVar13 = *(int **)(param_1 + 0x9c);
            uVar3 = uVar3 + 1;
            iVar5 = iVar5 + 0x42c;
            iVar15 = piVar13[1];
            pvVar9 = (void *)*piVar13;
            iVar6 = (iVar15 - (int)pvVar9 >> 2) * -0x57403d5d;
          } while ((int)uVar3 < iVar6);
        }
        if (0 < iVar6) {
          iVar5 = 0;
          do {
            *(undefined4 *)((int)local_64 + iVar5) = *(undefined4 *)((int)pvVar9 + iVar5);
            iVar5 = iVar5 + 0x42c;
          } while (iVar6 * 0x42c != iVar5);
        }
      }
      *piVar13 = (int)local_64;
      iVar6 = piVar13[2];
      piVar13[1] = (int)local_60;
      piVar13[2] = (int)local_5c;
      local_64 = pvVar9;
      local_60 = (void *)iVar15;
      local_5c = (void *)iVar6;
      FUN_00103c58(param_1,uVar11 * 0x42c + *piVar13);
      FUN_001019b8(local_40,"exchange_rooms end");
      FUN_00105248(param_1,local_40,*(undefined4 *)(param_1 + 0x9c));
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      if (local_64 != (void *)0x0) {
        operator_delete(local_64);
      }
      goto LAB_00110ce2;
    }
  }
  FUN_0024f8a8(auStack_6c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xdcc);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_6c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  id fail, id=",0xe);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
  std::ostream::operator<<(poVar2,param_3);
  FUN_0024ff84(auStack_6c);
LAB_00110ce2:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

