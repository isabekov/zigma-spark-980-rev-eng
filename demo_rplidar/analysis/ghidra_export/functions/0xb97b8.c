
/* WARNING: Removing unreachable block (ram,0x000b995a) */

undefined4 FUN_000b97b8(int param_1)

{
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  uint *puVar4;
  ostream *poVar5;
  size_t sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  char *pcVar18;
  char cVar19;
  undefined4 *puVar20;
  uint *puVar21;
  char *pcVar22;
  char *pcVar23;
  int iVar24;
  int iVar25;
  char *pcVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  char *local_210;
  int local_20c;
  uint local_208;
  int local_204;
  uint local_200;
  int local_1f4;
  uint local_1ec;
  char *local_1e8;
  uint local_1dc;
  int local_1d4;
  int local_1d0;
  float local_174;
  undefined4 local_170;
  undefined4 local_16c;
  float local_168;
  undefined4 local_164;
  undefined4 local_160;
  float local_15c;
  undefined4 local_158;
  undefined4 local_154;
  uint *local_150;
  float local_14c;
  float local_148;
  float local_144;
  int local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  
  FUN_000afb18((int)(param_1));
  pcVar22 = (char *)(*(char **)(param_1 + 0xe64));
  pcVar26 = (char *)(*(char **)(param_1 + 0xe68));
  if (pcVar26 == pcVar22) {
    return 0;
  }
  if ((*pcVar22 == '\0') ||
     ((pcVar26[-0x20] != '\0' && (*(int *)(pcVar26 + -0x1c) != *(int *)(pcVar22 + 4))))) {
    return 0xffffffff;
  }
  iVar14 = (int)pcVar26 - (int)pcVar22;
  pcVar23 = (char *)(pcVar22);
  do {
    iVar24 = *(int *)(pcVar23 + 0x14);
    iVar15 = *(int *)(pcVar23 + 0x18);
    HintPreloadData(pcVar23 + 0x74);
    for (; iVar24 != iVar15; iVar24 = iVar24 + 0x2c) {
      uVar11 = iVar14 >> 5;
      puVar16 = (undefined4 *)(*(undefined4 **)(iVar24 + 0x24));
      HintPreloadData(iVar24 + 0xd0);
      iVar7 = (int)puVar16 - *(int *)(iVar24 + 0x20) >> 2;
      uVar8 = iVar7 * -0x33333333;
      if (uVar8 < uVar11) {
        FUN_000b5d30((undefined4 *)((undefined4 *)(iVar24 + 0x20)),(uint)(uVar11 + iVar7 * 0x33333333));
        pcVar22 = (char *)(*(char **)(param_1 + 0xe64));
        iVar14 = *(int *)(param_1 + 0xe68) - (int)pcVar22;
      }
      else if (uVar11 < uVar8) {
        puVar20 = (undefined4 *)((undefined4 *)(*(int *)(iVar24 + 0x20) + uVar11 * 0x14));
        if (puVar16 != puVar20) {
          puVar12 = (undefined4 *)(puVar20);
          do {
            if ((void *)*puVar12 != (void *)0x0) {
              operator_delete((void *)*puVar12);
            }
            puVar12 = (undefined4 *)(puVar12 + 5);
          } while (puVar16 != puVar12);
          pcVar22 = (char *)(*(char **)(param_1 + 0xe64));
          iVar14 = *(int *)(param_1 + 0xe68) - (int)pcVar22;
        }
        *(undefined4 **)(iVar24 + 0x24) = (undefined4 *)(puVar20);
      }
    }
    pcVar23 = (char *)(pcVar23 + 0x20);
  } while (pcVar23 != pcVar26);
  local_1d0 = 0x14;
  uVar8 = 0;
  while (uVar8 < (iVar14 >> 5) - 1U) {
    uVar11 = uVar8 + 1;
    iVar24 = uVar8 * 0x20;
    pcVar26 = (char *)(pcVar22);
    if (uVar11 < (uint)(iVar14 >> 5)) {
      iVar9 = *(int *)(pcVar22 + iVar24 + 0x14);
      iVar7 = *(int *)(pcVar22 + iVar24 + 0x18) - iVar9;
      iVar13 = local_1d0 + -0x14;
      local_1f4 = local_1d0;
      local_1ec = uVar11;
      iVar15 = iVar24;
      do {
        local_1d4 = iVar15 + 0x20;
        if ((iVar7 >> 2) * -0x45d1745d != 0) {
          local_1dc = 0;
          iVar14 = *(int *)(pcVar26 + iVar15 + 0x34);
          iVar30 = *(int *)(pcVar26 + iVar15 + 0x38) - iVar14;
          do {
            iVar25 = local_1dc * 0x2c + iVar9;
            uVar27 = (iVar30 >> 2) * -0x45d1745d;
            puVar4 = (uint *)((uint *)(*(int *)(iVar25 + 0x20) + local_1f4));
            iVar29 = *(int *)(*(int *)(iVar25 + 0x20) + local_1f4);
            uVar8 = (puVar4[3] - puVar4[1]) + ((int)puVar4[2] - iVar29) * 8;
            if (uVar8 != uVar27) {
              if (uVar8 < uVar27) {
                FUN_000377cc((uint *)(puVar4),(uint *)((uint *)puVar4[2]),(uint)(puVar4[3]),(uint)(uVar27 - uVar8),(byte)(0));
                iVar14 = *(int *)(pcVar26 + iVar15 + 0x34);
                iVar30 = *(int *)(pcVar26 + iVar15 + 0x38) - iVar14;
                iVar9 = *(int *)(pcVar22 + iVar24 + 0x14);
                uVar27 = (iVar30 >> 2) * -0x45d1745d;
                iVar7 = *(int *)(pcVar22 + iVar24 + 0x18) - iVar9;
              }
              else {
                uVar17 = puVar4[1] + uVar27;
                uVar8 = uVar17 & 0x1f;
                if (-1 < (int)-uVar17) {
                  uVar8 = -(-uVar17 & 0x1f);
                }
                uVar17 = iVar29 + ((int)(uVar17 + 0x1f & (int)uVar17 >> 0x20) >> 5) * 4;
                if ((int)uVar8 < 0) {
                  uVar8 = uVar8 + 0x20;
                  uVar17 = uVar17 - 4;
                }
                puVar4[3] = uVar8;
                puVar4[2] = uVar17;
              }
              if (uVar27 != 0) {
                uVar27 = 0;
                iVar29 = (local_1dc >> 5) * 4;
                uVar8 = 1 << (local_1dc & 0x1f);
                do {
                  iVar14 = uVar27 * 0x2c + iVar14;
                  uVar17 = (iVar7 >> 2) * -0x45d1745d;
                  puVar4 = (uint *)((uint *)(*(int *)(iVar14 + 0x20) + iVar13));
                  iVar7 = *(int *)(*(int *)(iVar14 + 0x20) + iVar13);
                  uVar28 = (puVar4[3] - puVar4[1]) + ((int)puVar4[2] - iVar7) * 8;
                  if (uVar17 < uVar28) {
                    uVar17 = puVar4[1] + uVar17;
                    uVar28 = uVar17 & 0x1f;
                    if (-1 < (int)-uVar17) {
                      uVar28 = -(-uVar17 & 0x1f);
                    }
                    uVar17 = iVar7 + ((int)uVar17 >> 5) * 4;
                    if ((int)uVar28 < 0) {
                      uVar28 = uVar28 + 0x20;
                      uVar17 = uVar17 - 4;
                    }
                    puVar4[3] = uVar28;
                    puVar4[2] = uVar17;
                  }
                  else {
                    FUN_000377cc((uint *)(puVar4),(uint *)((uint *)puVar4[2]),(uint)(puVar4[3]),(uint)(uVar17 - uVar28),(byte)(0));
                  }
                  local_15c = *(float *)(pcVar22 + iVar24 + 8);
                  local_158 = *(undefined4 *)(pcVar22 + iVar24 + 0xc);
                  local_154 = *(undefined4 *)(pcVar22 + iVar24 + 0x10);
                  local_150 = (uint *)(*(uint **)(pcVar26 + iVar15 + 0x28));
                  local_14c = *(float *)(pcVar26 + iVar15 + 0x2c);
                  local_148 = *(float *)(pcVar26 + iVar15 + 0x30);
                  local_144 = *(float *)(iVar25 + 8);
                  local_140 = *(int *)(iVar25 + 0xc);
                  local_13c = *(undefined4 *)(iVar25 + 0x10);
                  local_138 = *(float *)(iVar14 + 8);
                  local_134 = *(undefined4 *)(iVar14 + 0xc);
                  local_130 = *(undefined4 *)(iVar14 + 0x10);
                  iVar7 = FUN_000ad668((undefined4)(&local_15c),(undefined4)(&local_150),(float *)(&local_144),(float *)((float *)&local_138));
                  uVar28 = 1 << (uVar27 & 0x1f);
                  iVar9 = *(int *)(*(int *)(iVar14 + 0x20) + iVar13);
                  iVar14 = *(int *)(*(int *)(iVar25 + 0x20) + local_1f4);
                  uVar17 = *(uint *)(iVar9 + iVar29);
                  if (iVar7 == 0) {
                    uVar17 = uVar17 & ~uVar8;
                  }
                  else {
                    uVar17 = uVar17 | uVar8;
                  }
                  *(uint *)(iVar9 + iVar29) = uVar17;
                  uVar10 = *(uint *)(iVar14 + (uVar27 >> 5) * 4);
                  if ((uVar17 & uVar8) == 0) {
                    uVar28 = uVar10 & ~uVar28;
                  }
                  else {
                    uVar28 = uVar28 | uVar10;
                  }
                  *(uint *)(iVar14 + (uVar27 >> 5) * 4) = uVar28;
                  if (iVar7 != 0) {
                    ceres_24f8a8((undefined4 *)(&local_168),
                                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
                                 ,(undefined4)(0x1b09));
                    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_168)));
                    std____ostream_insert_char_std__char_traits_char(poVar5,"  c=",4);
                    poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
                    std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
                    std__ostream___M_insert_unsigned_long((ulong)poVar5);
                    ceres_24ff84((undefined4 *)(&local_168));
                  }
                  uVar27 = uVar27 + 1;
                  iVar14 = *(int *)(pcVar26 + iVar15 + 0x34);
                  iVar30 = *(int *)(pcVar26 + iVar15 + 0x38) - iVar14;
                  iVar9 = *(int *)(pcVar22 + iVar24 + 0x14);
                  iVar7 = *(int *)(pcVar22 + iVar24 + 0x18) - iVar9;
                } while (uVar27 < (uint)((iVar30 >> 2) * -0x45d1745d));
              }
            }
            local_1dc = local_1dc + 1;
          } while (local_1dc < (uint)((iVar7 >> 2) * -0x45d1745d));
          pcVar26 = (char *)(*(char **)(param_1 + 0xe64));
          iVar14 = *(int *)(param_1 + 0xe68) - (int)pcVar26;
        }
        local_1ec = local_1ec + 1;
        local_1f4 = local_1f4 + 0x14;
        iVar15 = local_1d4;
      } while (local_1ec < (uint)(iVar14 >> 5));
    }
    local_1d0 = local_1d0 + 0x14;
    pcVar22 = (char *)(pcVar26);
    uVar8 = uVar11;
  }
  ceres_24f8a8((undefined4 *)(&local_138),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1b11));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_138)));
  std__operator(poVar5,"constraint links:");
  ceres_24ff84((undefined4 *)(&local_138));
  memset(&local_138,0,0x100);
  pcVar22 = (char *)(*(char **)(param_1 + 0xe64));
  pcVar26 = (char *)(*(char **)(param_1 + 0xe68));
  uVar8 = (int)pcVar26 - (int)pcVar22;
  if ((int)uVar8 >> 5 == 0) {
    uVar11 = 0;
  }
  else {
    local_1e8 = (char *)("o");
    local_200 = 0;
    do {
      iVar14 = *(int *)(pcVar22 + local_200 * 0x20 + 0x18);
      local_204 = *(int *)(pcVar22 + local_200 * 0x20 + 0x14);
      if (local_204 != iVar14) {
        do {
          HintPreloadData(local_204 + 0x4c);
          local_138 = BITCAST(float, (BITCAST(uint, local_138) & 0xffffff00));
          iVar24 = *(int *)(local_204 + 0x20);
          HintPreloadData(local_204 + 0x50);
          if ((*(int *)(local_204 + 0x24) - iVar24 >> 2) * -0x33333333 != 0) {
            local_20c = 0;
            local_208 = 0;
            local_210 = (char *)("x");
            do {
              sVar6 = strlen((char *)&local_138);
              iVar15 = iVar24 + local_20c;
              *(undefined2 *)((int)&local_138 + sVar6) = 0x207c;
              *(undefined1 *)((int)&local_138 + sVar6 + 2) = 0;
              uVar11 = *(uint *)(iVar15 + 4);
              puVar21 = (uint *)(*(uint **)(iVar15 + 8));
              uVar8 = *(uint *)(iVar15 + 0xc);
              for (puVar4 = (uint *)(*(uint **)(iVar24 + local_20c)); puVar4 != puVar21 || uVar11 != uVar8;
                  puVar4 = (uint *)(puVar4 + 1)) {
                while( true ) {
                  sVar6 = strlen((char *)&local_138);
                  if ((1 << (uVar11 & 0xff) & *puVar4) == 0) {
                    pcVar26 = (char *)(local_210);
                  }
                  else {
                    pcVar26 = (char *)(local_1e8);
                  }
                  sprintf((char *)(sVar6 + (int)&local_138),"%s ",pcVar26);
                  if (uVar11 == 0x1f) break;
                  uVar11 = uVar11 + 1;
                  if (puVar4 == puVar21 && uVar11 == uVar8) goto LAB_000b9d20;
                }
                uVar11 = 0;
              }
LAB_000b9d20:
              if ((local_208 == local_200) &&
                 ((*(int *)(pcVar22 + local_200 * 0x20 + 0x18) -
                   *(int *)(pcVar22 + local_200 * 0x20 + 0x14) >> 2) * -0x45d1745d != 0)) {
                uVar8 = 0;
                do {
                  uVar8 = uVar8 + 1;
                  sVar6 = strlen((char *)&local_138);
                  *(undefined2 *)((int)&local_138 + sVar6) = 0x202d;
                  *(undefined1 *)((int)&local_138 + sVar6 + 2) = 0;
                } while (uVar8 < (uint)((*(int *)(pcVar22 + local_200 * 0x20 + 0x18) -
                                         *(int *)(pcVar22 + local_200 * 0x20 + 0x14) >> 2) *
                                       -0x45d1745d));
              }
              local_208 = local_208 + 1;
              iVar24 = *(int *)(local_204 + 0x20);
              local_20c = local_20c + 0x14;
            } while (local_208 < (uint)((*(int *)(local_204 + 0x24) - iVar24 >> 2) * -0x33333333));
          }
          sVar6 = strlen((char *)&local_138);
          *(undefined2 *)((int)&local_138 + sVar6) = 0x7c;
          ceres_24f8a8((undefined4 *)(&local_144),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                       (undefined4)(0x1b22));
          poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_144)));
          std__operator(poVar5,(char *)&local_138);
          local_204 = local_204 + 0x2c;
          ceres_24ff84((undefined4 *)(&local_144));
        } while (iVar14 != local_204);
        pcVar22 = (char *)(*(char **)(param_1 + 0xe64));
        pcVar26 = (char *)(*(char **)(param_1 + 0xe68));
        uVar8 = (int)pcVar26 - (int)pcVar22;
      }
      uVar11 = (int)uVar8 >> 5;
      local_200 = local_200 + 1;
    } while (local_200 < uVar11);
  }
  if (pcVar22 != pcVar26) {
    iVar14 = 0;
    pcVar23 = (char *)(pcVar22);
    do {
      pcVar18 = (char *)(pcVar23 + 0x20);
      if (*pcVar23 != '\0') {
        iVar14 = iVar14 + 1;
      }
      pcVar23 = (char *)(pcVar18);
    } while (pcVar18 != pcVar26);
    if (iVar14 < 3) {
      if (2 < uVar11 && iVar14 == 1) {
        ceres_24f8a8((undefined4 *)(&local_144),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                     (undefined4)(0x1b88));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_144)));
        std__operator(poVar5,"hit fail with too few ok");
        goto LAB_000b9ed2;
      }
    }
    else {
      iVar14 = *(int *)(pcVar22 + 0x18);
      if (uVar11 - 1 < 2) {
        iVar24 = *(int *)(pcVar22 + 0x14);
      }
      else {
        iVar24 = *(int *)(pcVar22 + 0x14);
        uVar11 = 1;
        pcVar23 = (char *)(pcVar22);
        do {
          iVar7 = *(int *)(pcVar23 + uVar11 * 0x20 + 0x14);
          iVar15 = *(int *)(pcVar23 + uVar11 * 0x20 + 0x18) - iVar7;
          pcVar22 = (char *)(pcVar23);
          if ((iVar15 >> 2) * -0x45d1745d != 0) {
            uVar8 = 0;
            do {
              if (iVar14 != iVar24) {
                do {
                  if ((1 << (uVar8 & 0x1f) &
                      *(uint *)(*(int *)(*(int *)(iVar24 + 0x20) + uVar11 * 0x14) + (uVar8 >> 5) * 4
                               )) != 0) {
                    iVar15 = *(int *)(iVar7 + uVar8 * 0x2c + 0x24);
                    bVar3 = FUN_000acfb0((uint *)(*(uint **)(iVar15 + -0x14)),(uint)(*(uint *)(iVar15 + -0x10)),
                                         (int)(*(int *)(iVar15 + -0xc)),(int)(*(int *)(iVar15 + -8)));
                    if (bVar3) {
                      ceres_24f8a8((undefined4 *)(&local_144),
                                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
                                   ,(undefined4)(0x1b31));
                      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_144)));
                      std____ostream_insert_char_std__char_traits_char
                                (poVar5,"hit first..x..last=[",0x14);
                      poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
                      std____ostream_insert_char_std__char_traits_char(poVar5,"].",2);
                      std__ostream___M_insert_unsigned_long((ulong)poVar5);
                      ceres_24ff84((undefined4 *)(&local_144));
                      iVar14 = *(int *)(*(int *)(pcVar23 + uVar11 * 0x20 + 0x14) + uVar8 * 0x2c +
                                       0x24);
                      uVar8 = (*(int *)(iVar14 + -8) - *(int *)(iVar14 + -0x10)) +
                              (*(int *)(iVar14 + -0xc) - *(int *)(iVar14 + -0x14)) * 8;
                      if (uVar8 == 0) {
                        return 1;
                      }
                      uVar11 = 0;
                      while ((1 << (uVar11 & 0x1f) &
                             *(uint *)(*(int *)(iVar14 + -0x14) + (uVar11 >> 5) * 4)) == 0) {
                        uVar11 = uVar11 + 1;
                        if (uVar11 == uVar8) {
                          return 1;
                        }
                      }
                      iVar14 = uVar11 * 0x2c + *(int *)(*(int *)(param_1 + 0xe68) + -0xc);
                      fVar32 = *(float *)(iVar14 + 0x10);
                      fVar31 = *(float *)(iVar14 + 8);
                      *(float *)(param_1 + 0x570) = *(float *)(iVar14 + 0xc);
                      *(float *)(param_1 + 0x574) = -fVar31;
                      *(float *)(param_1 + 0x578) = fVar32 - 1.5707964;
                      ceres_24f8a8((undefined4 *)(&local_144),
                                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
                                   ,(undefined4)(0x1b38));
                      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_144)));
                      std____ostream_insert_char_std__char_traits_char(poVar5,"  pose=(",8);
                      poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x570)));
                      std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
                      poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x574)));
                      std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
                      poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x578)));
                      std__operator(poVar5,")");
                      goto LAB_000ba37e;
                    }
                    iVar7 = *(int *)(pcVar23 + uVar11 * 0x20 + 0x14);
                  }
                  iVar24 = iVar24 + 0x2c;
                } while (iVar24 != iVar14);
                iVar15 = *(int *)(pcVar23 + uVar11 * 0x20 + 0x18) - iVar7;
                pcVar22 = (char *)(*(char **)(param_1 + 0xe64));
                iVar14 = *(int *)(pcVar22 + 0x18);
                iVar24 = *(int *)(pcVar22 + 0x14);
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < (uint)((iVar15 >> 2) * -0x45d1745d));
            pcVar26 = (char *)(*(char **)(param_1 + 0xe68));
            uVar8 = (int)pcVar26 - (int)pcVar22;
          }
          uVar11 = uVar11 + 1;
          pcVar23 = (char *)(pcVar22);
        } while (uVar11 < ((int)uVar8 >> 5) - 1U);
      }
      if (iVar14 != iVar24) {
        do {
          if (0x3f < uVar8) {
            iVar15 = 0x14;
            uVar11 = 1;
            iVar7 = 0;
            do {
              iVar9 = *(int *)(iVar24 + 0x20) + iVar15;
              bVar3 = FUN_000acfb0((uint *)(*(uint **)(*(int *)(iVar24 + 0x20) + iVar15)),(uint)(*(uint *)(iVar9 + 4))
                                   ,(int)(*(int *)(iVar9 + 8)),(int)(*(int *)(iVar9 + 0xc)));
              if (bVar3) {
                iVar7 = iVar7 + 1;
              }
              pcVar22 = (char *)(*(char **)(param_1 + 0xe64));
              uVar11 = uVar11 + 1;
              pcVar26 = (char *)(*(char **)(param_1 + 0xe68));
              iVar15 = iVar15 + 0x14;
              uVar8 = (int)pcVar26 - (int)pcVar22;
            } while (uVar11 < (uint)((int)uVar8 >> 5));
            if (1 < iVar7) {
              ceres_24f8a8((undefined4 *)(&local_144),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
                           ,(undefined4)(0x1b49));
              poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_144)));
              std__operator(poVar5,"hit with first+2link");
              ceres_24ff84((undefined4 *)(&local_144));
              iVar14 = *(int *)(iVar24 + 0x24);
              puVar4 = (uint *)(*(uint **)(iVar14 + -0x14));
              uVar8 = (*(int *)(iVar14 + -8) - *(int *)(iVar14 + -0x10)) +
                      (*(int *)(iVar14 + -0xc) - (int)puVar4) * 8;
              if (uVar8 == 0) {
                return 1;
              }
              if ((*puVar4 & 1) == 0) {
                uVar11 = 0;
                do {
                  uVar11 = uVar11 + 1;
                  if (uVar11 == uVar8) {
                    return 1;
                  }
                } while ((1 << (uVar11 & 0x1f) & puVar4[uVar11 >> 5]) == 0);
                iVar14 = uVar11 * 0x2c;
              }
              else {
                iVar14 = 0;
              }
              iVar14 = *(int *)(*(int *)(param_1 + 0xe68) + -0xc) + iVar14;
              fVar32 = *(float *)(iVar14 + 0x10);
              fVar31 = *(float *)(iVar14 + 8);
              *(float *)(param_1 + 0x570) = *(float *)(iVar14 + 0xc);
              *(float *)(param_1 + 0x574) = -fVar31;
              *(float *)(param_1 + 0x578) = fVar32 - 1.5707964;
              ceres_24f8a8((undefined4 *)(&local_144),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
                           ,(undefined4)(0x1b51));
              poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_144)));
              std____ostream_insert_char_std__char_traits_char(poVar5,"  pose=(",8);
              poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x570)));
              std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
              poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x574)));
              std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
              poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x578)));
              std__operator(poVar5,")");
LAB_000ba37e:
              ceres_24ff84((undefined4 *)(&local_144));
              return 1;
            }
          }
          iVar24 = iVar24 + 0x2c;
        } while (iVar14 != iVar24);
        iVar24 = *(int *)(pcVar22 + 0x18);
        iVar14 = *(int *)(pcVar22 + 0x14);
        if (iVar24 != iVar14) {
          bVar3 = false;
          do {
            uVar11 = (int)uVar8 >> 5;
            if (1 < uVar11) {
              iVar15 = 0x14;
              uVar27 = 1;
              do {
                iVar7 = *(int *)(iVar14 + 0x20) + iVar15;
                bVar2 = FUN_000acfb0((uint *)(*(uint **)(*(int *)(iVar14 + 0x20) + iVar15)),
                                     (uint)(*(uint *)(iVar7 + 4)),(int)(*(int *)(iVar7 + 8)),(int)(*(int *)(iVar7 + 0xc)))
                ;
                pcVar22 = (char *)(*(char **)(param_1 + 0xe64));
                if (bVar2) {
                  pcVar26 = (char *)(*(char **)(param_1 + 0xe68));
                  uVar8 = (int)pcVar26 - (int)pcVar22;
                  uVar11 = (int)uVar8 >> 5;
                  bVar3 = true;
                  break;
                }
                pcVar26 = (char *)(*(char **)(param_1 + 0xe68));
                uVar27 = uVar27 + 1;
                iVar15 = iVar15 + 0x14;
                uVar8 = (int)pcVar26 - (int)pcVar22;
                uVar11 = (int)uVar8 >> 5;
              } while (uVar27 < uVar11);
            }
            iVar14 = iVar14 + 0x2c;
          } while (iVar24 != iVar14);
          if (bVar3) goto LAB_000b9e30;
        }
      }
      local_210 = (char *)((char *)0x28);
      uVar27 = 1;
      while (uVar11 = (int)uVar8 >> 5, uVar27 < uVar11 - 1) {
        uVar17 = uVar27 + 1;
        pcVar23 = (char *)(pcVar22);
        if (uVar17 < uVar11) {
          pcVar18 = (char *)(local_210);
          uVar11 = uVar17;
          do {
            iVar14 = *(int *)(pcVar22 + uVar27 * 0x20 + 0x14);
            iVar24 = *(int *)(pcVar22 + uVar27 * 0x20 + 0x18);
            if (iVar14 != iVar24) {
              do {
                iVar15 = *(int *)(iVar14 + 0x20) + (int)pcVar18;
                bVar3 = FUN_000acfb0((uint *)(*(uint **)(*(int *)(iVar14 + 0x20) + (int)pcVar18)),
                                     (uint)(*(uint *)(iVar15 + 4)),(int)(*(int *)(iVar15 + 8)),
                                     (int)(*(int *)(iVar15 + 0xc)));
                if (bVar3) {
                  local_16c = *(undefined4 *)(pcVar22 + uVar27 * 0x20 + 0x10);
                  local_174 = *(float *)(pcVar22 + uVar27 * 0x20 + 8);
                  local_170 = *(undefined4 *)(pcVar22 + uVar27 * 0x20 + 0xc);
                  local_168 = *(float *)(iVar14 + 8);
                  iVar24 = *(int *)(param_1 + 0xe64);
                  local_164 = *(undefined4 *)(iVar14 + 0xc);
                  local_160 = *(undefined4 *)(iVar14 + 0x10);
                  iVar14 = FUN_000b0720((undefined4)(*(undefined4 *)(iVar24 + 8)),(undefined4)(*(undefined4 *)(iVar24 + 0xc)),
                                        (int)(param_1),(undefined4)(&local_174),(undefined4)(&local_168));
                  if (iVar14 != 0) {
                    local_15c = *(float *)(iVar24 + 8);
                    local_158 = *(undefined4 *)(iVar24 + 0xc);
                    local_154 = *(undefined4 *)(iVar24 + 0x10);
                    FUN_001fbadc((float *)(&local_174),(float *)(&local_15c),(float *)(&local_144));
                    FUN_001fba14((float *)(&local_168),(float *)(&local_144),(float *)((float *)&local_150));
                    iVar14 = *(int *)(iVar24 + 0x14);
                    iVar24 = *(int *)(iVar24 + 0x18);
                    if (iVar14 != iVar24) goto LAB_000ba664;
                    goto LAB_000ba6a8;
                  }
                  break;
                }
                iVar14 = iVar14 + 0x2c;
              } while (iVar24 != iVar14);
LAB_000ba258:
              pcVar23 = (char *)(*(char **)(param_1 + 0xe64));
              pcVar26 = (char *)(*(char **)(param_1 + 0xe68));
              uVar8 = (int)pcVar26 - (int)pcVar23;
            }
            uVar11 = uVar11 + 1;
            pcVar18 = (char *)((char *)((int)pcVar18 + 0x14));
          } while (uVar11 < (uint)((int)uVar8 >> 5));
        }
        local_210 = (char *)((char *)((int)local_210 + 0x14));
        pcVar22 = (char *)(pcVar23);
        uVar27 = uVar17;
      }
    }
  }
LAB_000b9e30:
  if (2 < uVar11) {
    return 0;
  }
  cVar19 = pcVar26[-0x20];
  if (cVar19 == '\0') {
    return 0;
  }
  iVar14 = *(int *)(pcVar26 + -0xc);
  iVar24 = *(int *)(pcVar26 + -8);
  fVar32 = *(float *)(iVar14 + 0x14);
  fVar35 = *(float *)(iVar14 + 4);
  fVar31 = fVar32 / *(float *)(iVar14 + 0x18);
  if ((iVar24 - iVar14 >> 2) * -0x45d1745d == 1) {
    if (((fVar35 <= 0.55) || (fVar31 <= 0.7)) || (fVar32 <= 6.0)) goto LAB_000ba3b8;
  }
  else {
    fVar34 = *(float *)(iVar14 + 0x30);
    iVar15 = iVar14 + 0x2c;
    if (iVar24 != iVar14 + 0x2c) {
      while (iVar7 = iVar15 + 0x2c, iVar24 != iVar7) {
        pfVar1 = (float *)((float *)(iVar15 + 0x30));
        iVar15 = iVar7;
        if (fVar34 < *pfVar1) {
          fVar34 = *pfVar1;
        }
      }
    }
    fVar33 = fVar35 * 0.8;
    if (fVar33 < 0.5) {
      fVar33 = 0.5;
    }
    if (((fVar35 <= 0.6) || (fVar31 <= 0.8)) || ((fVar32 <= 6.0 || (fVar33 <= fVar34)))) {
LAB_000ba3b8:
      if (uVar11 == 1) {
        return 0;
      }
      cVar19 = '\0';
      goto LAB_000ba158;
    }
  }
  if (uVar11 == 1) {
LAB_000ba440:
    fVar32 = *(float *)(iVar14 + 0x10);
    fVar31 = *(float *)(iVar14 + 8);
    *(float *)(param_1 + 0x570) = *(float *)(iVar14 + 0xc);
    *(float *)(param_1 + 0x574) = -fVar31;
    *(float *)(param_1 + 0x578) = fVar32 - 1.5707964;
    ceres_24f8a8((undefined4 *)(&local_15c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1baf));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_15c)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"hit with first nice score=",0x1a);
    poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar35));
    std____ostream_insert_char_std__char_traits_char(poVar5,",area=",6);
    poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar14 + 0x14)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"/",1);
    poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(iVar14 + 0x18)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"=",1);
    std__ostream___M_insert_double((double)(*(float *)(iVar14 + 0x14) / *(float *)(iVar14 + 0x18)))
    ;
    ceres_24ff84((undefined4 *)(&local_15c));
    ceres_24f8a8((undefined4 *)(&local_15c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1bb0));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_15c)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"  pose=(",8);
    poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x570)));
    std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
    poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x574)));
    std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
    poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x578)));
    std__operator(poVar5,")");
    ceres_24ff84((undefined4 *)(&local_15c));
    return 1;
  }
LAB_000ba158:
  if (iVar24 != iVar14) {
    iVar15 = iVar14;
    do {
      puVar16 = (undefined4 *)(*(undefined4 **)(iVar15 + 0x20));
      local_150 = (uint *)((uint *)*puVar16);
      local_14c = BITCAST(float, puVar16[1]);
      local_144 = BITCAST(float, puVar16[2]);
      local_140 = puVar16[3];
      bVar3 = FUN_000acfb0((uint *)(local_150),(uint)(BITCAST(uint, local_14c)),(int)(BITCAST(int, local_144)),(int)(local_140));
      if (bVar3) {
        if (cVar19 == '\0') {
          return 0;
        }
        goto LAB_000ba440;
      }
      iVar15 = iVar15 + 0x2c;
    } while (iVar24 != iVar15);
  }
  return 0;
LAB_000ba664:
  HintPreloadData(iVar14 + 0xe4);
  fVar31 = hypotf(BITCAST(float, local_150) - *(float *)(iVar14 + 8),local_14c - *(float *)(iVar14 + 0xc));
  fVar32 = FUN_00029504(local_148,*(float *)(iVar14 + 0x10));
  if ((fVar31 < 1.0) && (ABS(fVar32) < 0.17453294)) goto LAB_000ba258;
  iVar14 = iVar14 + 0x2c;
  if (iVar24 == iVar14) goto LAB_000ba6a8;
  goto LAB_000ba664;
LAB_000ba6a8:
  ceres_24f8a8((undefined4 *)(&local_144),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1b7b));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_144)));
  std____ostream_insert_char_std__char_traits_char
            (poVar5,"hit fail with 1 link but first has no link, link=",0x31);
  poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
  std____ostream_insert_char_std__char_traits_char(poVar5,"+",1);
  std__ostream___M_insert_unsigned_long((ulong)poVar5);
LAB_000b9ed2:
  ceres_24ff84((undefined4 *)(&local_144));
  return 0xffffffff;
}

