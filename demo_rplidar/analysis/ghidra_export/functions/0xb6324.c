/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 2 and 2 */

int FUN_000b6324(int *param_1,uint param_2,uint *param_3)

{
  float *pfVar1;
  float fVar2;
  ostream *poVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *__dest;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  bool bVar15;
  undefined8 in_d0;
  float fVar16;
  uint *local_58;
  uint local_54;
  uint local_48;
  uint uStack_44;
  float local_40;
  float local_3c;
  uint local_38;
  uint uStack_34;
  
  fVar2 = BITCAST(float, in_d0);
  fVar16 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  ceres_24f8a8((undefined4 *)(&local_48),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x22e0));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_48)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"check area=",0xb);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar16));
  std____ostream_insert_char_std__char_traits_char(poVar3,", count=",8);
  std__ostream__operator(poVar3,param_2);
  ceres_24ff84((undefined4 *)(&local_48));
  uVar4 = *param_3;
  uVar6 = param_3[1];
  if (0.59 <= fVar2) {
    local_58 = (uint *)((uint *)param_1[1]);
    local_48 = uVar4;
    uStack_44 = uVar6;
    local_40 = fVar2;
    local_3c = fVar16;
    local_38 = param_2;
    if (local_58 == (uint *)param_1[2]) {
      FUN_000b626c((int *)(param_1),(undefined4 *)(&local_48));
      local_58 = (uint *)((uint *)param_1[1]);
    }
    else {
      if (local_58 != (uint *)0x0) {
        *local_58 = uVar4;
        local_58[1] = uVar6;
        local_58[2] = BITCAST(uint, fVar2);
        local_58[3] = BITCAST(uint, fVar16);
        local_58[4] = param_2;
        local_58[5] = uStack_34;
      }
      local_58 = (uint *)(local_58 + 6);
      param_1[1] = (int)local_58;
    }
    __dest = (uint *)((uint *)*param_1);
    local_54 = ((int)local_58 - (int)__dest >> 3) * -0x55555555;
    iVar10 = (int)local_54 >> 2;
    puVar11 = (uint *)(__dest);
    if (iVar10 < 1) {
      uVar5 = local_54;
LAB_000b66ea:
      if (uVar5 == 2) {
LAB_000b670a:
        uVar5 = puVar11[1] + (uint)(0xffd2393f < *puVar11);
        bVar15 = uVar6 <= uVar5;
        if (uVar5 == uVar6) {
          bVar15 = uVar4 <= *puVar11 + 3000000;
        }
        if (bVar15) {
          puVar11 = (uint *)(puVar11 + 6);
LAB_000b6728:
          uVar5 = puVar11[1] + (uint)(0xffd2393f < *puVar11);
          bVar15 = uVar6 <= uVar5;
          if (uVar5 == uVar6) {
            bVar15 = uVar4 <= *puVar11 + 3000000;
          }
          if (bVar15) goto LAB_000b66f6;
        }
        goto LAB_000b660a;
      }
      if (uVar5 == 3) {
        uVar5 = puVar11[1] + (uint)(0xffd2393f < *puVar11);
        bVar15 = uVar6 <= uVar5;
        if (uVar5 == uVar6) {
          bVar15 = uVar4 <= *puVar11 + 3000000;
        }
        if (!bVar15) goto LAB_000b660a;
        puVar11 = (uint *)(puVar11 + 6);
        goto LAB_000b670a;
      }
      if (uVar5 == 1) goto LAB_000b6728;
LAB_000b66f6:
      puVar11 = (uint *)(local_58);
    }
    else {
      uVar5 = __dest[1] + (uint)(0xffd2393f < *__dest);
      bVar15 = uVar6 <= uVar5;
      if (uVar5 == uVar6) {
        bVar15 = uVar4 <= *__dest + 3000000;
      }
      if (bVar15) {
        uVar5 = __dest[7] + (uint)(0xffd2393f < __dest[6]);
        bVar15 = uVar6 <= uVar5;
        if (uVar5 == uVar6) {
          bVar15 = uVar4 <= __dest[6] + 3000000;
        }
        if (bVar15) {
          uVar5 = __dest[0xd] + (uint)(0xffd2393f < __dest[0xc]);
          bVar15 = uVar6 <= uVar5;
          if (uVar5 == uVar6) {
            bVar15 = uVar4 <= __dest[0xc] + 3000000;
          }
          if (bVar15) {
            do {
              puVar12 = (uint *)(puVar11);
              uVar5 = puVar12[0x13] + (uint)(0xffd2393f < puVar12[0x12]);
              bVar15 = uVar6 <= uVar5;
              if (uVar5 == uVar6) {
                bVar15 = uVar4 <= puVar12[0x12] + 3000000;
              }
              if (!bVar15) {
                puVar11 = (uint *)(puVar12 + 0x12);
                goto LAB_000b660a;
              }
              iVar10 = iVar10 + -1;
              puVar11 = (uint *)(puVar12 + 0x18);
              if (iVar10 == 0) {
                uVar5 = ((int)local_58 - (int)puVar11 >> 3) * -0x55555555;
                goto LAB_000b66ea;
              }
              uVar5 = puVar12[0x19] + (uint)(0xffd2393f < puVar12[0x18]);
              bVar15 = uVar6 <= uVar5;
              if (uVar5 == uVar6) {
                bVar15 = uVar4 <= puVar12[0x18] + 3000000;
              }
              if (!bVar15) goto LAB_000b660a;
              uVar5 = puVar12[0x1f] + (uint)(0xffd2393f < puVar12[0x1e]);
              bVar15 = uVar6 <= uVar5;
              if (uVar5 == uVar6) {
                bVar15 = uVar4 <= puVar12[0x1e] + 3000000;
              }
              if (!bVar15) {
                puVar11 = (uint *)(puVar12 + 0x1e);
                goto LAB_000b660a;
              }
              uVar5 = puVar12[0x25] + (uint)(0xffd2393f < puVar12[0x24]);
              bVar15 = uVar6 <= uVar5;
              if (uVar5 == uVar6) {
                bVar15 = uVar4 <= puVar12[0x24] + 3000000;
              }
            } while (bVar15);
            puVar11 = (uint *)(puVar12 + 0x24);
          }
          else {
            puVar11 = (uint *)(__dest + 0xc);
          }
        }
        else {
          puVar11 = (uint *)(__dest + 6);
        }
      }
LAB_000b660a:
      if (puVar11 != local_58) {
        if (local_58 != puVar11 + 6) {
          puVar13 = (uint *)(puVar11 + 0xc);
          puVar14 = (uint *)((uint *)(((int)local_58 - (int)puVar13 & 0xfffffff8U) + 0x48 + (int)puVar11));
          puVar12 = (uint *)(puVar11);
          do {
            uVar5 = puVar13[-5] + (uint)(0xffd2393f < puVar13[-6]);
            bVar15 = uVar6 <= uVar5;
            if (uVar5 == uVar6) {
              bVar15 = uVar4 <= puVar13[-6] + 3000000;
            }
            puVar11 = (uint *)(puVar12);
            if (bVar15) {
              uVar5 = puVar13[-5];
              uVar7 = puVar13[-4];
              uVar9 = puVar13[-3];
              puVar11 = (uint *)(puVar12 + 6);
              *puVar12 = puVar13[-6];
              puVar12[1] = uVar5;
              puVar12[2] = uVar7;
              puVar12[3] = uVar9;
              uVar5 = puVar13[-1];
              puVar12[4] = puVar13[-2];
              puVar12[5] = uVar5;
            }
            puVar13 = (uint *)(puVar13 + 6);
            puVar12 = (uint *)(puVar11);
          } while (puVar13 != puVar14);
          if (puVar11 == local_58) goto LAB_000b667e;
        }
        param_1[1] = (int)puVar11;
        local_54 = ((int)puVar11 - (int)__dest >> 3) * -0x55555555;
      }
    }
LAB_000b667e:
    if ((10 < local_54) && (puVar11 = (uint *)(puVar11 + -0x3c), __dest != puVar11)) {
      memmove(__dest,puVar11,0xf0);
      param_1[1] = (int)__dest + (param_1[1] - (int)puVar11);
    }
  }
  if ((char)param_1[3] == '\0') {
    iVar8 = *param_1;
    iVar10 = param_1[1];
    if (((iVar10 - iVar8 >> 3) * -0x55555555 == 10) && (fVar2 < 0.58)) {
      fVar16 = 0.0;
      if (iVar10 != iVar8) {
        do {
          pfVar1 = (float *)((float *)(iVar8 + 8));
          iVar8 = iVar8 + 0x18;
          fVar16 = fVar16 + *pfVar1;
        } while (iVar8 != iVar10);
        fVar16 = (fVar16 / 10.0) * 0.9;
      }
      if (fVar2 < fVar16) {
        ceres_24f8a8((undefined4 *)(&local_48),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                     (undefined4)(0x2305));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_48)));
        std__operator(poVar3,"wrong map trigger warning");
        ceres_24ff84((undefined4 *)(&local_48));
        FUN_000b0c10((int *)(param_1));
        *(undefined1 *)(param_1 + 3) = 1;
        uVar5 = uVar6 + (0xffd2393f < uVar4);
        param_1[4] = uVar4;
        param_1[5] = uVar6;
        bVar15 = uVar5 <= uVar6;
        if (uVar6 == uVar5) {
          bVar15 = uVar4 + 3000000 <= uVar4;
        }
        if (bVar15) {
          return 2;
        }
        iVar10 = 1;
        goto LAB_000b6498;
      }
    }
  }
  else {
    uVar5 = param_1[4] + 3000000;
    uVar7 = param_1[5] + (uint)(0xffd2393f < (uint)param_1[4]);
    bVar15 = uVar6 <= uVar7;
    if (uVar7 == uVar6) {
      bVar15 = uVar4 <= uVar5;
    }
    if (bVar15) {
      bVar15 = uVar7 <= uVar6;
      if (uVar6 == uVar7) {
        bVar15 = uVar5 <= uVar4;
      }
      if (!bVar15) {
        iVar10 = 0;
LAB_000b6498:
        if (0.4 <= fVar2) {
          return iVar10 << 1;
        }
        ceres_24f8a8((undefined4 *)(&local_48),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                     (undefined4)(0x2311));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_48)));
        std__operator(poVar3,"wrong map trigger error");
        ceres_24ff84((undefined4 *)(&local_48));
        if (iVar10 == 0) {
          iVar10 = 4;
        }
        else {
          iVar10 = 6;
        }
        *(undefined1 *)(param_1 + 3) = 0;
        param_1[1] = *param_1;
        param_1[4] = 0;
        param_1[5] = 0;
        return iVar10;
      }
    }
    else {
      *(undefined1 *)(param_1 + 3) = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[1] = *param_1;
    }
  }
  return 0;
}

