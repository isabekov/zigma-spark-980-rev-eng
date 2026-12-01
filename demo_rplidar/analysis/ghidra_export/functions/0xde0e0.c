
undefined4 FUN_000de0e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 auStack_50 [2];
  undefined4 local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_50),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
               ,(undefined4)(0x10b));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_50)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"set_region_result(result=",0x19);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar2,", node_id=",10);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_3));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_50));
  if (param_2 == 1) {
    iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 < 0) goto LAB_000de166;
    puVar7 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
    if ((int)puVar7 - *(int *)(param_1 + 0x18) >> 5 <= iVar1) goto LAB_000de166;
    puVar8 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 0x20));
    puVar9 = (undefined4 *)(*(undefined4 **)(param_1 + 0x34));
    local_48 = *puVar8;
    uStack_40 = puVar8[2];
    uStack_3c = puVar8[3];
    local_38 = puVar8[4];
    uStack_34 = puVar8[5];
    uStack_30 = puVar8[6];
    uStack_2c = puVar8[7];
    if (puVar9 == *(undefined4 **)(param_1 + 0x38)) {
      local_44 = param_3;
      FUN_000de02c((undefined4 *)((undefined4 *)(param_1 + 0x30)),(undefined4 *)(&local_48));
LAB_000de3ae:
      puVar7 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
      puVar8 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x54) * 0x20));
    }
    else {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = local_48;
        puVar9[1] = param_3;
        puVar9[2] = uStack_40;
        puVar9[3] = uStack_3c;
        puVar9[4] = local_38;
        puVar9[5] = uStack_34;
        puVar9[6] = uStack_30;
        puVar9[7] = uStack_2c;
      }
      *(undefined4 **)(param_1 + 0x34) = (undefined4 *)(puVar9 + 8);
      local_44 = param_3;
    }
  }
  else {
    if (param_2 != 2) {
      if (param_2 == 0) {
        iVar1 = *(int *)(param_1 + 0x54);
        if (-1 < iVar1) {
          puVar7 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
          if (iVar1 < (int)puVar7 - *(int *)(param_1 + 0x18) >> 5) {
            puVar8 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 0x20));
            puVar9 = (undefined4 *)(*(undefined4 **)(param_1 + 0x40));
            local_48 = *puVar8;
            uStack_40 = puVar8[2];
            uStack_3c = puVar8[3];
            local_38 = puVar8[4];
            uStack_34 = puVar8[5];
            uStack_30 = puVar8[6];
            uStack_2c = puVar8[7];
            if (puVar9 == *(undefined4 **)(param_1 + 0x44)) {
              local_44 = param_3;
              FUN_000de02c((undefined4 *)((undefined4 *)(param_1 + 0x3c)),(undefined4 *)(&local_48));
              puVar7 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
              puVar8 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x54) * 0x20));
            }
            else {
              if (puVar9 != (undefined4 *)0x0) {
                *puVar9 = local_48;
                puVar9[1] = param_3;
                puVar9[2] = uStack_40;
                puVar9[3] = uStack_3c;
                puVar9[4] = local_38;
                puVar9[5] = uStack_34;
                puVar9[6] = uStack_30;
                puVar9[7] = uStack_2c;
              }
              *(undefined4 **)(param_1 + 0x40) = (undefined4 *)(puVar9 + 8);
              local_44 = param_3;
            }
            puVar9 = (undefined4 *)(puVar8 + 8);
            if ((puVar9 != puVar7) && (0x1f < (int)puVar7 - (int)puVar9)) {
              memmove(puVar8,puVar9,(int)puVar7 - (int)puVar9);
            }
            *(undefined4 **)(param_1 + 0x1c) = (undefined4 *)(puVar7 + -8);
          }
        }
        puVar7 = (undefined4 *)(*(undefined4 **)(param_1 + 0x30));
        puVar8 = (undefined4 *)(*(undefined4 **)(param_1 + 0x34));
        if (puVar8 != puVar7) {
          puVar9 = (undefined4 *)(puVar7 + 0x17);
          do {
            while (HintPreloadData(puVar9), 2 < (int)puVar9[-0x10]) {
              ceres_24f8a8((undefined4 *)(&local_48),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp")
                           ,(undefined4)(0x116));
              poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_48)));
              std____ostream_insert_char_std__char_traits_char(poVar2,"  drop edge src=",0x10);
              poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,puVar9[-0x17]));
              std____ostream_insert_char_std__char_traits_char(poVar2,",dst=",5);
              poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,puVar9[-0x16]));
              std____ostream_insert_char_std__char_traits_char(poVar2,", tried=",8);
              std__ostream__operator(poVar2,puVar9[-0x10]);
              ceres_24ff84((undefined4 *)(&local_48));
LAB_000de26c:
              puVar7 = (undefined4 *)(puVar7 + 8);
              puVar9 = (undefined4 *)(puVar9 + 8);
              if (puVar8 == puVar7) goto LAB_000de2bc;
            }
            puVar10 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
            puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 0x20));
            puVar9[-0x16] = 0xffffffff;
            if (puVar10 == puVar5) {
              FUN_000de02c((undefined4 *)((undefined4 *)(param_1 + 0x18)),(undefined4 *)(puVar7));
              goto LAB_000de26c;
            }
            if (puVar10 != (undefined4 *)0x0) {
              uVar3 = puVar9[-0x16];
              uVar4 = puVar9[-0x15];
              uVar6 = puVar9[-0x14];
              *puVar10 = puVar9[-0x17];
              puVar10[1] = uVar3;
              puVar10[2] = uVar4;
              puVar10[3] = uVar6;
              uVar3 = puVar9[-0x12];
              uVar4 = puVar9[-0x11];
              uVar6 = puVar9[-0x10];
              puVar10[4] = puVar9[-0x13];
              puVar10[5] = uVar3;
              puVar10[6] = uVar4;
              puVar10[7] = uVar6;
            }
            puVar7 = (undefined4 *)(puVar7 + 8);
            puVar9 = (undefined4 *)(puVar9 + 8);
            *(undefined4 **)(param_1 + 0x1c) = (undefined4 *)(puVar10 + 8);
          } while (puVar8 != puVar7);
LAB_000de2bc:
          puVar7 = (undefined4 *)(*(undefined4 **)(param_1 + 0x30));
        }
        *(undefined4 **)(param_1 + 0x34) = (undefined4 *)(puVar7);
      }
      goto LAB_000de166;
    }
    iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 < 0) goto LAB_000de166;
    puVar7 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
    if ((int)puVar7 - *(int *)(param_1 + 0x18) >> 5 <= iVar1) goto LAB_000de166;
    puVar8 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 0x20));
    puVar9 = (undefined4 *)(*(undefined4 **)(param_1 + 0x4c));
    local_48 = *puVar8;
    uStack_40 = puVar8[2];
    uStack_3c = puVar8[3];
    local_38 = puVar8[4];
    uStack_34 = puVar8[5];
    uStack_30 = puVar8[6];
    uStack_2c = puVar8[7];
    if (puVar9 == *(undefined4 **)(param_1 + 0x50)) {
      local_44 = param_3;
      FUN_000de02c((undefined4 *)((undefined4 *)(param_1 + 0x48)),(undefined4 *)(&local_48));
      goto LAB_000de3ae;
    }
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = local_48;
      puVar9[1] = param_3;
      puVar9[2] = uStack_40;
      puVar9[3] = uStack_3c;
      puVar9[4] = local_38;
      puVar9[5] = uStack_34;
      puVar9[6] = uStack_30;
      puVar9[7] = uStack_2c;
    }
    *(undefined4 **)(param_1 + 0x4c) = (undefined4 *)(puVar9 + 8);
    local_44 = param_3;
  }
  puVar9 = (undefined4 *)(puVar8 + 8);
  if ((puVar9 != puVar7) && (0x1f < (int)puVar7 - (int)puVar9)) {
    memmove(puVar8,puVar9,(int)puVar7 - (int)puVar9);
  }
  *(undefined4 **)(param_1 + 0x1c) = (undefined4 *)(puVar7 + -8);
LAB_000de166:
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return 0;
}

