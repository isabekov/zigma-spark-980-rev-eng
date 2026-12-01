/* REVIEW(float-cast): pcode has 6 int->float and 4 float->int reinterpret casts; rewrote 8 and 4 */

/* WARNING: Removing unreachable block (ram,0x000bccfa) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_000bcb38(void *param_1)

{
  float *pfVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint *puVar6;
  ostream *poVar7;
  size_t sVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar13;
  int *piVar12;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint *puVar17;
  char *pcVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  char *pcVar21;
  int *piVar22;
  int iVar23;
  char *pcVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  float fVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  float fVar38;
  int local_220;
  char *local_21c;
  int local_214;
  uint local_210;
  int local_20c;
  int local_204;
  uint local_1fc;
  int local_1f8;
  uint local_1e8;
  int *local_1e4;
  int *local_1dc;
  int local_1d8;
  int local_1d4;
  undefined4 auStack_1c4 [2];
  uint *local_1bc;
  uint uStack_1b8;
  int local_1b4;
  int local_1b0;
  uint *local_1ac;
  uint uStack_1a8;
  int local_1a4;
  int iStack_1a0;
  uint *local_19c;
  uint uStack_198;
  int local_194;
  int iStack_190;
  uint *local_18c;
  uint uStack_188;
  int local_184;
  int iStack_180;
  uint *local_17c;
  uint uStack_178;
  int local_174;
  int iStack_170;
  uint *local_16c;
  uint local_168;
  uint *local_164;
  uint local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  float local_144;
  int local_140;
  int local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  
  FUN_000afd9c((int)((int)param_1));
  piVar14 = (int *)(*(int **)((int)param_1 + 0xe74));
  local_1dc = (int *)(*(int **)((int)param_1 + 0xe70));
  if (piVar14 == local_1dc) {
    return 0xffffffff;
  }
  piVar22 = (int *)(local_1dc);
  do {
    local_1e4 = (int *)(piVar22 + 3);
    iVar23 = *piVar22;
    iVar26 = piVar22[1];
    HintPreloadData(local_1e4);
    HintPreloadData(piVar22 + 4);
    iVar36 = iVar23;
    if (iVar23 == iVar26) {
      iVar5 = 0;
    }
    else {
      iVar5 = iVar26 - iVar23;
      do {
        iVar33 = *(int *)(iVar23 + 0x14);
        iVar31 = *(int *)(iVar23 + 0x18);
        HintPreloadData(iVar23 + 0x74);
        for (; iVar33 != iVar31; iVar33 = iVar33 + 0x2c) {
          uVar16 = iVar5 >> 5;
          puVar15 = (undefined4 *)(*(undefined4 **)(iVar33 + 0x24));
          HintPreloadData(iVar33 + 0xd0);
          iVar9 = (int)puVar15 - *(int *)(iVar33 + 0x20) >> 2;
          uVar10 = iVar9 * -0x33333333;
          if (uVar10 < uVar16) {
            FUN_000b5d30((undefined4 *)((undefined4 *)(iVar33 + 0x20)),(uint)(uVar16 + iVar9 * 0x33333333));
            iVar36 = *piVar22;
            iVar5 = piVar22[1] - iVar36;
          }
          else if (uVar16 < uVar10) {
            puVar19 = (undefined4 *)((undefined4 *)(*(int *)(iVar33 + 0x20) + uVar16 * 0x14));
            puVar20 = (undefined4 *)(puVar19);
            if (puVar15 != puVar19) {
              do {
                if ((void *)*puVar20 != (void *)0x0) {
                  operator_delete((void *)*puVar20);
                }
                puVar20 = (undefined4 *)(puVar20 + 5);
              } while (puVar15 != puVar20);
              iVar36 = *piVar22;
              iVar5 = piVar22[1] - iVar36;
            }
            *(undefined4 **)(iVar33 + 0x24) = (undefined4 *)(puVar19);
          }
        }
        iVar23 = iVar23 + 0x20;
      } while (iVar26 != iVar23);
    }
    local_1d4 = 0x14;
    local_1fc = 0;
    while ((int)local_1fc < (iVar5 >> 5) + -1) {
      iVar23 = local_1fc + 1;
      local_1d8 = local_1fc * 0x20;
      iVar26 = iVar36 + local_1d8;
      if (iVar23 < iVar5 >> 5) {
        iVar31 = *(int *)(iVar26 + 0x14);
        iVar33 = *(int *)(iVar26 + 0x18) - iVar31;
        iVar9 = local_1d4 + -0x14;
        local_204 = local_1d4;
        local_1f8 = iVar23;
        do {
          local_1d8 = local_1d8 + 0x20;
          iVar27 = iVar36 + local_1d8;
          if ((iVar33 >> 2) * -0x45d1745d != 0) {
            local_1e8 = 0;
            iVar36 = *(int *)(iVar27 + 0x14);
            iVar5 = *(int *)(iVar27 + 0x18) - iVar36;
            do {
              iVar29 = local_1e8 * 0x2c + iVar31;
              uVar34 = (iVar5 >> 2) * -0x45d1745d;
              puVar6 = (uint *)((uint *)(*(int *)(iVar29 + 0x20) + local_204));
              iVar32 = *(int *)(*(int *)(iVar29 + 0x20) + local_204);
              uVar16 = puVar6[3];
              puVar17 = (uint *)((uint *)puVar6[2]);
              uVar10 = (uVar16 - puVar6[1]) + ((int)puVar17 - iVar32) * 8;
              if (uVar10 != uVar34) {
                if (uVar10 < uVar34) {
                  local_16c = (uint *)(puVar17);
                  local_168 = uVar16;
                  FUN_000377cc((uint *)(puVar6),(uint *)(puVar17),(uint)(uVar16),(uint)(uVar34 - uVar10),(byte)(0));
                  iVar36 = *(int *)(iVar27 + 0x14);
                  iVar5 = *(int *)(iVar27 + 0x18) - iVar36;
                  iVar31 = *(int *)(iVar26 + 0x14);
                  iVar33 = *(int *)(iVar26 + 0x18) - iVar31;
                  uVar34 = (iVar5 >> 2) * -0x45d1745d;
                }
                else {
                  uVar16 = puVar6[1] + uVar34;
                  uVar10 = uVar16 & 0x1f;
                  if (-1 < (int)-uVar16) {
                    uVar10 = -(-uVar16 & 0x1f);
                  }
                  uVar16 = iVar32 + ((int)(uVar16 + 0x1f & (int)uVar16 >> 0x20) >> 5) * 4;
                  if ((int)uVar10 < 0) {
                    uVar10 = uVar10 + 0x20;
                    uVar16 = uVar16 - 4;
                  }
                  puVar6[3] = uVar10;
                  puVar6[2] = uVar16;
                }
                if (uVar34 != 0) {
                  uVar10 = 1 << (local_1e8 & 0x1f);
                  iVar31 = (local_1e8 >> 5) * 4;
                  uVar16 = 0;
                  while( true ) {
                    iVar36 = uVar16 * 0x2c + iVar36;
                    uVar34 = (iVar33 >> 2) * -0x45d1745d;
                    puVar6 = (uint *)((uint *)(*(int *)(iVar36 + 0x20) + iVar9));
                    iVar5 = *(int *)(*(int *)(iVar36 + 0x20) + iVar9);
                    puVar17 = (uint *)((uint *)puVar6[2]);
                    uVar37 = puVar6[3];
                    uVar35 = (uVar37 - puVar6[1]) + ((int)puVar17 - iVar5) * 8;
                    if (uVar34 < uVar35) {
                      uVar34 = puVar6[1] + uVar34;
                      uVar35 = uVar34 & 0x1f;
                      if (-1 < (int)-uVar34) {
                        uVar35 = -(-uVar34 & 0x1f);
                      }
                      uVar34 = iVar5 + ((int)uVar34 >> 5) * 4;
                      if ((int)uVar35 < 0) {
                        uVar35 = uVar35 + 0x20;
                        uVar34 = uVar34 - 4;
                      }
                      puVar6[3] = uVar35;
                      puVar6[2] = uVar34;
                    }
                    else {
                      local_164 = (uint *)(puVar17);
                      local_160 = uVar37;
                      FUN_000377cc((uint *)(puVar6),(uint *)(puVar17),(uint)(uVar37),(uint)(uVar34 - uVar35),(byte)(0));
                    }
                    local_154 = *(undefined4 *)(iVar26 + 0x10);
                    local_15c = *(undefined4 *)(iVar26 + 8);
                    local_158 = *(undefined4 *)(iVar26 + 0xc);
                    local_150 = *(undefined4 *)(iVar27 + 8);
                    local_14c = *(undefined4 *)(iVar27 + 0xc);
                    local_148 = *(undefined4 *)(iVar27 + 0x10);
                    local_144 = *(float *)(iVar29 + 8);
                    local_140 = *(int *)(iVar29 + 0xc);
                    local_13c = *(int *)(iVar29 + 0x10);
                    local_138 = *(float *)(iVar36 + 8);
                    local_134 = *(undefined4 *)(iVar36 + 0xc);
                    local_130 = *(undefined4 *)(iVar36 + 0x10);
                    iVar5 = FUN_000ad668((undefined4)(&local_15c),(undefined4)(&local_150),(float *)(&local_144),(float *)((float *)&local_138));
                    uVar35 = 1 << (uVar16 & 0x1f);
                    iVar33 = *(int *)(*(int *)(iVar36 + 0x20) + iVar9);
                    iVar36 = *(int *)(*(int *)(iVar29 + 0x20) + local_204);
                    uVar34 = *(uint *)(iVar33 + iVar31);
                    if (iVar5 == 0) {
                      uVar34 = uVar34 & ~uVar10;
                    }
                    else {
                      uVar34 = uVar34 | uVar10;
                    }
                    *(uint *)(iVar33 + iVar31) = uVar34;
                    uVar37 = *(uint *)(iVar36 + (uVar16 >> 5) * 4);
                    if ((uVar10 & uVar34) == 0) {
                      uVar35 = uVar37 & ~uVar35;
                    }
                    else {
                      uVar35 = uVar35 | uVar37;
                    }
                    *(uint *)(iVar36 + (uVar16 >> 5) * 4) = uVar35;
                    if (iVar5 != 0) {
                      ceres_24f8a8((undefined4 *)(auStack_1c4),
                                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
                                   ,(undefined4)(0x1c26));
                      poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1c4)));
                      std____ostream_insert_char_std__char_traits_char(poVar7,"  c=",4);
                      poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,local_1fc));
                      std____ostream_insert_char_std__char_traits_char(poVar7,",",1);
                      std__ostream__operator(poVar7,local_1f8);
                      ceres_24ff84((undefined4 *)(auStack_1c4));
                    }
                    uVar16 = uVar16 + 1;
                    iVar36 = *(int *)(iVar27 + 0x14);
                    iVar5 = *(int *)(iVar27 + 0x18) - iVar36;
                    if ((uint)((iVar5 >> 2) * -0x45d1745d) <= uVar16) break;
                    iVar33 = *(int *)(iVar26 + 0x18) - *(int *)(iVar26 + 0x14);
                  }
                  iVar31 = *(int *)(iVar26 + 0x14);
                  iVar33 = *(int *)(iVar26 + 0x18) - iVar31;
                }
              }
              local_1e8 = local_1e8 + 1;
            } while (local_1e8 < (uint)((iVar33 >> 2) * -0x45d1745d));
            iVar36 = *piVar22;
            iVar5 = piVar22[1] - iVar36;
          }
          local_1f8 = local_1f8 + 1;
          local_204 = local_204 + 0x14;
        } while (local_1f8 < iVar5 >> 5);
      }
      local_1d4 = local_1d4 + 0x14;
      local_1fc = iVar23;
    }
    ceres_24f8a8((undefined4 *)(&local_138),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1c2e));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_138)));
    std____ostream_insert_char_std__char_traits_char(poVar7,"constraint links",0x10);
    poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar7));
    std__operator(poVar7,":");
    ceres_24ff84((undefined4 *)(&local_138));
    memset(&local_138,0,0x100);
    pcVar18 = (char *)((char *)*piVar22);
    pcVar11 = (char *)((char *)piVar22[1]);
    iVar36 = (int)pcVar11 - (int)pcVar18;
    if (iVar36 >> 5 == 0) {
      uVar10 = 0;
      if (pcVar11 != pcVar18) goto LAB_000bd214;
      if (pcVar11[-0x20] != '\0') goto LAB_000bd344;
    }
    else {
      local_1fc = 0;
      do {
        iVar23 = *(int *)(pcVar18 + local_1fc * 0x20 + 0x18);
        local_20c = *(int *)(pcVar18 + local_1fc * 0x20 + 0x14);
        if (local_20c != iVar23) {
          do {
            HintPreloadData(local_20c + 0x4c);
            local_138 = BITCAST(float, (BITCAST(uint, local_138) & 0xffffff00));
            iVar36 = *(int *)(local_20c + 0x20);
            HintPreloadData(local_20c + 0x50);
            if ((*(int *)(local_20c + 0x24) - iVar36 >> 2) * -0x33333333 != 0) {
              local_214 = 0;
              local_210 = 0;
              local_21c = (char *)("x");
              do {
                sVar8 = strlen((char *)&local_138);
                iVar26 = iVar36 + local_214;
                *(undefined2 *)((int)&local_138 + sVar8) = 0x207c;
                *(undefined1 *)((int)&local_138 + sVar8 + 2) = 0;
                puVar6 = (uint *)(*(uint **)(iVar36 + local_214));
                puVar17 = (uint *)(*(uint **)(iVar26 + 8));
                uVar10 = *(uint *)(iVar26 + 0xc);
                uVar16 = *(uint *)(iVar26 + 4);
                while (uVar10 != uVar16 || puVar6 != puVar17) {
                  while( true ) {
                    sVar8 = strlen((char *)&local_138);
                    if ((1 << (uVar16 & 0xff) & *puVar6) == 0) {
                      pcVar11 = (char *)(local_21c);
                    }
                    else {
                      pcVar11 = (char *)("o");
                    }
                    sprintf((char *)(sVar8 + (int)&local_138),"%s ",pcVar11);
                    if (uVar16 == 0x1f) break;
                    uVar16 = uVar16 + 1;
                    if (uVar10 == uVar16 && puVar6 == puVar17) goto LAB_000bd0d6;
                  }
                  puVar6 = (uint *)(puVar6 + 1);
                  uVar16 = 0;
                }
LAB_000bd0d6:
                if ((local_1fc == local_210) &&
                   ((*(int *)(pcVar18 + local_1fc * 0x20 + 0x18) -
                     *(int *)(pcVar18 + local_1fc * 0x20 + 0x14) >> 2) * -0x45d1745d != 0)) {
                  uVar10 = 0;
                  do {
                    uVar10 = uVar10 + 1;
                    sVar8 = strlen((char *)&local_138);
                    *(undefined2 *)((int)&local_138 + sVar8) = 0x202d;
                    *(undefined1 *)((int)&local_138 + sVar8 + 2) = 0;
                  } while (uVar10 < (uint)((*(int *)(pcVar18 + local_1fc * 0x20 + 0x18) -
                                            *(int *)(pcVar18 + local_1fc * 0x20 + 0x14) >> 2) *
                                          -0x45d1745d));
                }
                local_210 = local_210 + 1;
                iVar36 = *(int *)(local_20c + 0x20);
                local_214 = local_214 + 0x14;
              } while (local_210 < (uint)((*(int *)(local_20c + 0x24) - iVar36 >> 2) * -0x33333333))
              ;
            }
            sVar8 = strlen((char *)&local_138);
            *(undefined2 *)((int)&local_138 + sVar8) = 0x7c;
            ceres_24f8a8((undefined4 *)(&local_144),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                         (undefined4)(0x1c3f));
            poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_144)));
            std__operator(poVar7,(char *)&local_138);
            local_20c = local_20c + 0x2c;
            ceres_24ff84((undefined4 *)(&local_144));
          } while (iVar23 != local_20c);
          pcVar18 = (char *)((char *)*piVar22);
          pcVar11 = (char *)((char *)piVar22[1]);
          iVar36 = (int)pcVar11 - (int)pcVar18;
        }
        uVar10 = iVar36 >> 5;
        local_1fc = local_1fc + 1;
      } while (local_1fc < uVar10);
      if (pcVar18 != pcVar11) {
LAB_000bd214:
        iVar23 = 0;
        pcVar21 = (char *)(pcVar18);
        do {
          pcVar24 = (char *)(pcVar21 + 0x20);
          if (*pcVar21 != '\0') {
            iVar23 = iVar23 + 1;
          }
          pcVar21 = (char *)(pcVar24);
        } while (pcVar24 != pcVar11);
        if (2 < iVar23) {
          if (iVar36 < 0x60) {
            local_220 = *(int *)(pcVar18 + 0x18);
            iVar23 = *(int *)(pcVar18 + 0x14);
          }
          else {
            local_220 = *(int *)(pcVar18 + 0x18);
            iVar26 = 1;
            iVar23 = *(int *)(pcVar18 + 0x14);
            pcVar21 = (char *)(pcVar18);
            do {
              iVar33 = *(int *)(pcVar21 + iVar26 * 0x20 + 0x14);
              iVar5 = *(int *)(pcVar21 + iVar26 * 0x20 + 0x18) - iVar33;
              pcVar18 = (char *)(pcVar21);
              if ((iVar5 >> 2) * -0x45d1745d != 0) {
                uVar10 = 0;
                do {
                  if (local_220 != iVar23) {
                    do {
                      if ((1 << (uVar10 & 0x1f) &
                          *(uint *)(*(int *)(*(int *)(iVar23 + 0x20) + iVar26 * 0x14) +
                                   (uVar10 >> 5) * 4)) != 0) {
                        iVar36 = *(int *)(iVar33 + uVar10 * 0x2c + 0x24);
                        local_1bc = (uint *)(*(uint **)(iVar36 + -0x14));
                        uStack_1b8 = *(uint *)(iVar36 + -0x10);
                        local_1b4 = *(int *)(iVar36 + -0xc);
                        local_1b0 = *(int *)(iVar36 + -8);
                        bVar3 = FUN_000acff8((uint *)(local_1bc),(uint)(uStack_1b8),(int)(local_1b4),(int)(local_1b0));
                        if (bVar3) {
                          ceres_24f8a8((undefined4 *)(&local_144),
                                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
                                       ,(undefined4)(0x1c4e));
                          poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_144)));
                          std____ostream_insert_char_std__char_traits_char
                                    (poVar7,"hit first..x..last=[",0x14);
                          poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,iVar26));
                          std____ostream_insert_char_std__char_traits_char(poVar7,"].",2);
                          std__ostream___M_insert_unsigned_long((ulong)poVar7);
                          ceres_24ff84((undefined4 *)(&local_144));
                          iVar36 = *(int *)(*(int *)(pcVar21 + iVar26 * 0x20 + 0x14) + uVar10 * 0x2c
                                           + 0x24);
                          uVar10 = (*(int *)(iVar36 + -8) - *(int *)(iVar36 + -0x10)) +
                                   (*(int *)(iVar36 + -0xc) - *(int *)(iVar36 + -0x14)) * 8;
                          if (uVar10 == 0) {
                            return 1;
                          }
                          uVar16 = 0;
                          do {
                            if ((1 << (uVar16 & 0x1f) &
                                *(uint *)(*(int *)(iVar36 + -0x14) + (uVar16 >> 5) * 4)) != 0) {
                              FUN_000bc958((void *)(param_1),(int *)((int *)(uVar16 * 0x2c +
                                                          *(int *)(local_1dc[1] + -0xc))));
                              return 1;
                            }
                            uVar16 = uVar16 + 1;
                          } while (uVar16 != uVar10);
                          return 1;
                        }
                        iVar33 = *(int *)(pcVar21 + iVar26 * 0x20 + 0x14);
                      }
                      iVar23 = iVar23 + 0x2c;
                    } while (iVar23 != local_220);
                    pcVar18 = (char *)((char *)*piVar22);
                    iVar5 = *(int *)(pcVar21 + iVar26 * 0x20 + 0x18) - iVar33;
                    iVar23 = *(int *)(pcVar18 + 0x14);
                    local_220 = *(int *)(pcVar18 + 0x18);
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 < (uint)((iVar5 >> 2) * -0x45d1745d));
                pcVar11 = (char *)((char *)piVar22[1]);
                iVar36 = (int)pcVar11 - (int)pcVar18;
              }
              uVar10 = iVar36 >> 5;
              iVar26 = iVar26 + 1;
              pcVar21 = (char *)(pcVar18);
            } while (iVar26 < (int)(uVar10 - 1));
          }
          if (local_220 != iVar23) {
            do {
              uVar10 = iVar36 >> 5;
              if (1 < uVar10) {
                iVar26 = 0x14;
                uVar16 = 1;
                iVar5 = 0;
                do {
                  iVar36 = *(int *)(iVar23 + 0x20) + iVar26;
                  local_1ac = (uint *)(*(uint **)(*(int *)(iVar23 + 0x20) + iVar26));
                  uStack_1a8 = *(uint *)(iVar36 + 4);
                  local_1a4 = *(int *)(iVar36 + 8);
                  iStack_1a0 = *(int *)(iVar36 + 0xc);
                  bVar3 = FUN_000acff8((uint *)(local_1ac),(uint)(uStack_1a8),(int)(local_1a4),(int)(iStack_1a0));
                  if (bVar3) {
                    iVar5 = iVar5 + 1;
                  }
                  pcVar18 = (char *)((char *)*piVar22);
                  uVar16 = uVar16 + 1;
                  pcVar11 = (char *)((char *)piVar22[1]);
                  iVar26 = iVar26 + 0x14;
                  iVar36 = (int)pcVar11 - (int)pcVar18;
                  uVar10 = iVar36 >> 5;
                } while (uVar16 < uVar10);
                if (1 < iVar5) {
                  ceres_24f8a8((undefined4 *)(&local_144),
                               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
                               ,(undefined4)(0x1c63));
                  poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_144)));
                  std__operator(poVar7,"hit with first+2link");
                  ceres_24ff84((undefined4 *)(&local_144));
                  iVar36 = *(int *)(iVar23 + 0x24);
                  puVar6 = (uint *)(*(uint **)(iVar36 + -0x14));
                  uVar10 = (*(int *)(iVar36 + -8) - *(int *)(iVar36 + -0x10)) +
                           (*(int *)(iVar36 + -0xc) - (int)puVar6) * 8;
                  if (uVar10 == 0) {
                    return 1;
                  }
                  if ((*puVar6 & 1) == 0) {
                    uVar16 = 0;
                    do {
                      uVar16 = uVar16 + 1;
                      if (uVar16 == uVar10) {
                        return 1;
                      }
                    } while ((1 << (uVar16 & 0x1f) & puVar6[uVar16 >> 5]) == 0);
                    iVar36 = uVar16 * 0x2c;
                  }
                  else {
                    iVar36 = 0;
                  }
                  FUN_000bc958((void *)(param_1),(int *)((int *)(*(int *)(local_1dc[1] + -0xc) + iVar36)));
                  return 1;
                }
              }
              iVar23 = iVar23 + 0x2c;
            } while (local_220 != iVar23);
          }
        }
      }
      if ((uVar10 < 3) && (pcVar11[-0x20] != '\0')) {
LAB_000bd344:
        piVar30 = (int *)(*(int **)(pcVar11 + -0xc));
        piVar25 = (int *)(*(int **)(pcVar11 + -8));
        fVar38 = BITCAST(float, piVar30[1]);
        if (((int)piVar25 - (int)piVar30 >> 2) * -0x45d1745d == 1) {
          if (fVar38 < 0.05) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
        }
        else {
          fVar28 = BITCAST(float, piVar30[0xc]);
          piVar12 = (int *)(piVar30 + 0xb);
          if (piVar25 != piVar30 + 0xb) {
            while (piVar13 = (int *)(piVar12 + 0xb), piVar25 != piVar13) {
              pfVar1 = (float *)((float *)(piVar12 + 0xc));
              piVar12 = (int *)(piVar13);
              if (*pfVar1 < fVar28) {
                fVar28 = *pfVar1;
              }
            }
          }
          bVar3 = 0.5 < (fVar28 - fVar38) / fVar28;
        }
        if (uVar10 == 1) {
          if (bVar3) {
LAB_000bd582:
            FUN_000bc958((void *)(param_1),(int *)(piVar30));
            ceres_24f8a8((undefined4 *)(&local_144),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                         (undefined4)(0x1ccc));
            poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_144)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar7,"hit with first nice score=",0x1a);
            poVar7 = (ostream *)(std__ostream___M_insert_double((double)fVar38));
            std____ostream_insert_char_std__char_traits_char(poVar7,",area=",6);
            poVar7 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, piVar30[5])));
            std____ostream_insert_char_std__char_traits_char(poVar7,"/",1);
            poVar7 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, piVar30[6])));
            std____ostream_insert_char_std__char_traits_char(poVar7,"=",1);
            std__ostream___M_insert_double
                      ((double)(BITCAST(float, *(undefined8 *)(piVar30 + 5)) /
                               BITCAST(float, ((ulonglong)*(undefined8 *)(piVar30 + 5) >> 0x20))));
            ceres_24ff84((undefined4 *)(&local_144));
            return 1;
          }
          goto LAB_000bd184;
        }
        if (piVar25 != piVar30) {
          piVar12 = (int *)(piVar30);
          do {
            puVar15 = (undefined4 *)((undefined4 *)piVar12[8]);
            local_19c = (uint *)((uint *)*puVar15);
            uStack_198 = puVar15[1];
            local_194 = puVar15[2];
            iStack_190 = puVar15[3];
            bVar4 = FUN_000acff8((uint *)(local_19c),(uint)(uStack_198),(int)(local_194),(int)(iStack_190));
            if (bVar4) {
              if (bVar3) goto LAB_000bd582;
              break;
            }
            piVar12 = (int *)(piVar12 + 0xb);
          } while (piVar25 != piVar12);
          pcVar18 = (char *)((char *)*piVar22);
          uVar10 = piVar22[1] - (int)pcVar18 >> 5;
        }
      }
      if (uVar10 == 3) {
        iVar36 = 0;
        local_144 = 0.0;
        local_140 = 0;
        local_13c = 0;
        while( true ) {
          iVar23 = iVar36 * 0x20;
          if (pcVar18[iVar23] != '\0') {
            iVar26 = *(int *)(pcVar18 + iVar23 + 0x14);
            iVar23 = *(int *)(pcVar18 + iVar23 + 0x18);
            fVar38 = 0.0;
            while (iVar26 != iVar23) {
              iVar5 = 0;
              fVar28 = 0.0;
              do {
                iVar33 = *(int *)(iVar26 + 0x20) + iVar5;
                local_18c = (uint *)(*(uint **)(*(int *)(iVar26 + 0x20) + iVar5));
                uStack_188 = *(uint *)(iVar33 + 4);
                iVar5 = iVar5 + 0x14;
                local_184 = *(int *)(iVar33 + 8);
                iStack_180 = *(int *)(iVar33 + 0xc);
                bVar3 = FUN_000acff8((uint *)(local_18c),(uint)(uStack_188),(int)(local_184),(int)(iStack_180));
                fVar28 = BITCAST(float, (BITCAST(int, fVar28) + (uint)bVar3));
              } while (iVar5 != 0x3c);
              iVar26 = iVar26 + 0x2c;
              if (BITCAST(int, fVar38) < BITCAST(int, fVar28)) {
                fVar38 = fVar28;
              }
            }
            (&local_144)[iVar36] = fVar38;
          }
          iVar26 = local_13c;
          iVar23 = local_140;
          iVar36 = iVar36 + 1;
          if (iVar36 == 3) break;
          pcVar18 = (char *)((char *)*piVar22);
        }
        if (((local_144 == 0.0) && (0 < local_140)) && (0 < local_13c)) {
          ceres_24f8a8((undefined4 *)(&local_150),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                       (undefined4)(0x1ce5));
          poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_150)));
          std____ostream_insert_char_std__char_traits_char(poVar7,"check origin constraint",0x17);
          poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,0));
          std____ostream_insert_char_std__char_traits_char(poVar7," ",1);
          poVar7 = (ostream *)((ostream *)std__ostream__operator(poVar7,iVar23));
          std____ostream_insert_char_std__char_traits_char(poVar7," ",1);
          std__ostream__operator(poVar7,iVar26);
          ceres_24ff84((undefined4 *)(&local_150));
          *(undefined4 *)((int)param_1 + 0x47a4) = 1;
          return 2;
        }
        pcVar18 = (char *)((char *)*piVar22);
        uVar10 = piVar22[1] - (int)pcVar18 >> 5;
      }
      if (((uVar10 == 4) && (*(int *)((int)param_1 + 0x47a4) != 0)) &&
         (cVar2 = pcVar18[0x60], *(undefined4 *)((int)param_1 + 0x47a4) = 0, cVar2 != '\0')) {
        piVar30 = (int *)(*(int **)(pcVar18 + 0x78));
        for (piVar22 = (int *)(*(int **)(pcVar18 + 0x74)); piVar22 != piVar30; piVar22 = (int *)(piVar22 + 0xb)) {
          iVar36 = 0x14;
          do {
            iVar23 = piVar22[8] + iVar36;
            local_17c = (uint *)(*(uint **)(piVar22[8] + iVar36));
            uStack_178 = *(uint *)(iVar23 + 4);
            local_174 = *(int *)(iVar23 + 8);
            iStack_170 = *(int *)(iVar23 + 0xc);
            bVar3 = FUN_000acff8((uint *)(local_17c),(uint)(uStack_178),(int)(local_174),(int)(iStack_170));
            if (bVar3) {
              FUN_000bc958((void *)(param_1),(int *)(piVar22));
              return 1;
            }
            iVar36 = iVar36 + 0x14;
          } while (iVar36 != 0x3c);
        }
      }
    }
LAB_000bd184:
    local_1dc = (int *)(local_1dc + 3);
    piVar22 = (int *)(local_1e4);
    if (piVar14 == local_1dc) {
      return 0;
    }
  } while( true );
}

