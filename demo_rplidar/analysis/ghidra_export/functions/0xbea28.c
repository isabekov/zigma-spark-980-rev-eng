
undefined4 FUN_000bea28(int param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar4;
  char *pcVar3;
  uint uVar5;
  ostream *poVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  uint local_6c;
  int local_5c;
  undefined4 auStack_58 [2];
  float local_50;
  int local_4c;
  uint *local_48;
  uint local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  int local_30;
  undefined4 local_2c;
  
  pcVar9 = (char *)(*(char **)(param_1 + 0xe64));
  pcVar10 = (char *)(*(char **)(param_1 + 0xe68));
  if (pcVar9 != pcVar10) {
    iVar7 = 0;
    pcVar4 = (char *)(pcVar9);
    do {
      pcVar3 = (char *)(pcVar4 + 0x20);
      if (*pcVar4 != '\0') {
        iVar7 = iVar7 + 1;
      }
      pcVar4 = (char *)(pcVar3);
    } while (pcVar10 != pcVar3);
    if (1 < iVar7) {
      iVar7 = (int)pcVar10 - (int)pcVar9;
      bVar2 = false;
      local_5c = 0x14;
      uVar8 = iVar7 >> 5;
      pcVar10 = (char *)(pcVar9);
      uVar12 = 0;
      if (uVar8 != 1) {
        do {
          uVar5 = uVar12 + 1;
          pcVar9 = (char *)(pcVar10);
          if (uVar5 < uVar8) {
            iVar14 = local_5c;
            local_6c = uVar5;
            do {
              iVar11 = *(int *)(pcVar10 + uVar12 * 0x20 + 0x14);
              iVar15 = *(int *)(pcVar10 + uVar12 * 0x20 + 0x18);
              if (iVar11 != iVar15) {
                do {
                  iVar7 = *(int *)(iVar11 + 0x20) + iVar14;
                  local_48 = (uint *)(*(uint **)(*(int *)(iVar11 + 0x20) + iVar14));
                  local_44 = *(uint *)(iVar7 + 4);
                  fVar13 = *(float *)(iVar7 + 8);
                  iVar7 = *(int *)(iVar7 + 0xc);
                  local_50 = fVar13;
                  local_4c = iVar7;
                  FUN_000acd3c((int *)((int *)&local_34),(uint *)(local_48),(uint)(local_44),(int)(BITCAST(int, fVar13)),(int)(iVar7));
                  if ((fVar13 != local_34) || (iVar7 != local_30)) {
                    local_40 = *(float *)(pcVar10 + uVar12 * 0x20 + 8);
                    local_3c = *(undefined4 *)(pcVar10 + uVar12 * 0x20 + 0xc);
                    local_38 = *(undefined4 *)(pcVar10 + uVar12 * 0x20 + 0x10);
                    local_34 = *(float *)(iVar11 + 8);
                    local_30 = *(int *)(iVar11 + 0xc);
                    local_2c = *(undefined4 *)(iVar11 + 0x10);
                    ceres_24f8a8((undefined4 *)(auStack_58),
                                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
                                 ,(undefined4)(0x1bc7));
                    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_58)));
                    std____ostream_insert_char_std__char_traits_char(poVar6,"pairs inside",0xc);
                    bVar2 = true;
                    ceres_24ff84((undefined4 *)(auStack_58));
                    FUN_000be84c((int)(param_1),(float *)(&local_40),(float *)(&local_34),(int)(*(int *)(param_1 + 0xd64)));
                    pcVar9 = (char *)(*(char **)(param_1 + 0xe64));
                    iVar7 = *(int *)(param_1 + 0xe68) - (int)pcVar9;
                    goto LAB_000beaec;
                  }
                  iVar11 = iVar11 + 0x2c;
                } while (iVar15 != iVar11);
                pcVar9 = (char *)(*(char **)(param_1 + 0xe64));
                iVar7 = *(int *)(param_1 + 0xe68) - (int)pcVar9;
              }
LAB_000beaec:
              iVar14 = iVar14 + 0x14;
              local_6c = local_6c + 1;
            } while (local_6c < (uint)(iVar7 >> 5));
          }
          local_5c = local_5c + 0x14;
          uVar8 = iVar7 >> 5;
          pcVar10 = (char *)(pcVar9);
          uVar12 = uVar5;
        } while (uVar5 < uVar8 - 1);
      }
      if (bVar2) {
        return 0;
      }
    }
  }
  local_40 = *(float *)(pcVar9 + 8);
  local_3c = *(undefined4 *)(pcVar9 + 0xc);
  local_38 = *(undefined4 *)(pcVar9 + 0x10);
  iVar7 = *(int *)(pcVar9 + 0x14);
  if (*(int *)(pcVar9 + 0x18) == iVar7) {
LAB_000beb98:
    local_34 = *(float *)(iVar7 + 8);
    local_30 = *(undefined4 *)(iVar7 + 0xc);
    local_2c = *(undefined4 *)(iVar7 + 0x10);
  }
  else {
    cVar1 = *(char *)(iVar7 + 0x1c);
    iVar14 = iVar7;
    while (cVar1 != '\0') {
      if (*(int *)(pcVar9 + 0x18) == iVar14 + 0x2c) goto LAB_000beb98;
      cVar1 = *(char *)(iVar14 + 0x48);
      iVar14 = iVar14 + 0x2c;
    }
    local_34 = *(float *)(iVar14 + 8);
    local_30 = *(undefined4 *)(iVar14 + 0xc);
    local_2c = *(undefined4 *)(iVar14 + 0x10);
    *(undefined1 *)(iVar14 + 0x1c) = 1;
  }
  ceres_24f8a8((undefined4 *)(auStack_58),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1be5));
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_58)));
  std__operator(poVar6,"single inside");
  ceres_24ff84((undefined4 *)(auStack_58));
  FUN_000be84c((int)(param_1),(float *)(&local_40),(float *)(&local_34),(int)(*(int *)(param_1 + 0xd64)));
  return 0;
}

