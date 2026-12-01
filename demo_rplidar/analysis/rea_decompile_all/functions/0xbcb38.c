// rea decompile_all
// name: FUN_000bcb38
// address: 0xbcb38
// body: available
// range: 0xbcb38-0xbcd51 inclusive
// range: 0xbcd6c-0xbcf85 inclusive
// range: 0xbcf90-0xbd1e7 inclusive
// range: 0xbd1fc-0xbd6db inclusive
// range: 0xbd6ea-0xbd761 inclusive
// range: 0xbd764-0xbd767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000bccfa) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_000bcb38(int param_1)

{
  float *pfVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  ostream *poVar7;
  size_t sVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  char *pcVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  char *pcVar25;
  int iVar26;
  int iVar27;
  uint *puVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  float fVar35;
  float fVar36;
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
  undefined1 auStack_1c4 [8];
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 uStack_1a8;
  undefined4 local_1a4;
  undefined4 uStack_1a0;
  undefined4 local_19c;
  undefined4 uStack_198;
  undefined4 local_194;
  undefined4 uStack_190;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 local_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  undefined4 uStack_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  int local_144 [3];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  
  FUN_000afd9c();
  piVar12 = *(int **)(param_1 + 0xe74);
  local_1dc = *(int **)(param_1 + 0xe70);
  if (piVar12 == local_1dc) {
    return 0xffffffff;
  }
  piVar4 = local_1dc;
  do {
    local_1e4 = piVar4 + 3;
    iVar22 = *piVar4;
    iVar26 = piVar4[1];
    HintPreloadData(local_1e4);
    HintPreloadData(piVar4 + 4);
    iVar34 = iVar22;
    if (iVar22 == iVar26) {
      iVar5 = 0;
    }
    else {
      iVar5 = iVar26 - iVar22;
      do {
        iVar32 = *(int *)(iVar22 + 0x14);
        iVar30 = *(int *)(iVar22 + 0x18);
        HintPreloadData(iVar22 + 0x74);
        for (; iVar32 != iVar30; iVar32 = iVar32 + 0x2c) {
          uVar15 = iVar5 >> 5;
          puVar13 = *(undefined4 **)(iVar32 + 0x24);
          HintPreloadData(iVar32 + 0xd0);
          iVar9 = (int)puVar13 - *(int *)(iVar32 + 0x20) >> 2;
          uVar10 = iVar9 * -0x33333333;
          if (uVar10 < uVar15) {
            FUN_000b5d30(iVar32 + 0x20,uVar15 + iVar9 * 0x33333333);
            iVar34 = *piVar4;
            iVar5 = piVar4[1] - iVar34;
          }
          else if (uVar15 < uVar10) {
            puVar18 = (undefined4 *)(*(int *)(iVar32 + 0x20) + uVar15 * 0x14);
            puVar19 = puVar18;
            if (puVar13 != puVar18) {
              do {
                if ((void *)*puVar19 != (void *)0x0) {
                  operator_delete((void *)*puVar19);
                }
                puVar19 = puVar19 + 5;
              } while (puVar13 != puVar19);
              iVar34 = *piVar4;
              iVar5 = piVar4[1] - iVar34;
            }
            *(undefined4 **)(iVar32 + 0x24) = puVar18;
          }
        }
        iVar22 = iVar22 + 0x20;
      } while (iVar26 != iVar22);
    }
    local_1d4 = 0x14;
    local_1fc = 0;
    while ((int)local_1fc < (iVar5 >> 5) + -1) {
      iVar22 = local_1fc + 1;
      local_1d8 = local_1fc * 0x20;
      iVar26 = iVar34 + local_1d8;
      if (iVar22 < iVar5 >> 5) {
        iVar30 = *(int *)(iVar26 + 0x14);
        iVar32 = *(int *)(iVar26 + 0x18) - iVar30;
        iVar9 = local_1d4 + -0x14;
        local_204 = local_1d4;
        local_1f8 = iVar22;
        do {
          local_1d8 = local_1d8 + 0x20;
          iVar27 = iVar34 + local_1d8;
          if ((iVar32 >> 2) * -0x45d1745d != 0) {
            local_1e8 = 0;
            iVar34 = *(int *)(iVar27 + 0x14);
            iVar5 = *(int *)(iVar27 + 0x18) - iVar34;
            do {
              iVar29 = local_1e8 * 0x2c + iVar30;
              uVar15 = (iVar5 >> 2) * -0x45d1745d;
              iVar6 = *(int *)(iVar29 + 0x20) + local_204;
              iVar31 = *(int *)(*(int *)(iVar29 + 0x20) + local_204);
              iVar23 = *(int *)(iVar6 + 0xc);
              iVar16 = *(int *)(iVar6 + 8);
              uVar10 = (iVar23 - *(int *)(iVar6 + 4)) + (iVar16 - iVar31) * 8;
              if (uVar10 != uVar15) {
                if (uVar10 < uVar15) {
                  local_16c = iVar16;
                  local_168 = iVar23;
                  FUN_000377cc(iVar6,iVar16,iVar23,uVar15 - uVar10,0);
                  iVar34 = *(int *)(iVar27 + 0x14);
                  iVar5 = *(int *)(iVar27 + 0x18) - iVar34;
                  iVar30 = *(int *)(iVar26 + 0x14);
                  iVar32 = *(int *)(iVar26 + 0x18) - iVar30;
                  uVar15 = (iVar5 >> 2) * -0x45d1745d;
                }
                else {
                  uVar24 = *(int *)(iVar6 + 4) + uVar15;
                  uVar10 = uVar24 & 0x1f;
                  if (-1 < (int)-uVar24) {
                    uVar10 = -(-uVar24 & 0x1f);
                  }
                  iVar31 = iVar31 + ((int)(uVar24 + 0x1f & (int)uVar24 >> 0x20) >> 5) * 4;
                  if ((int)uVar10 < 0) {
                    uVar10 = uVar10 + 0x20;
                    iVar31 = iVar31 + -4;
                  }
                  *(uint *)(iVar6 + 0xc) = uVar10;
                  *(int *)(iVar6 + 8) = iVar31;
                }
                if (uVar15 != 0) {
                  uVar10 = 1 << (local_1e8 & 0x1f);
                  iVar30 = (local_1e8 >> 5) * 4;
                  uVar15 = 0;
                  while( true ) {
                    iVar34 = uVar15 * 0x2c + iVar34;
                    uVar24 = (iVar32 >> 2) * -0x45d1745d;
                    iVar5 = *(int *)(iVar34 + 0x20) + iVar9;
                    iVar32 = *(int *)(*(int *)(iVar34 + 0x20) + iVar9);
                    iVar6 = *(int *)(iVar5 + 8);
                    iVar16 = *(int *)(iVar5 + 0xc);
                    uVar33 = (iVar16 - *(int *)(iVar5 + 4)) + (iVar6 - iVar32) * 8;
                    if (uVar24 < uVar33) {
                      uVar24 = *(int *)(iVar5 + 4) + uVar24;
                      uVar33 = uVar24 & 0x1f;
                      if (-1 < (int)-uVar24) {
                        uVar33 = -(-uVar24 & 0x1f);
                      }
                      iVar32 = iVar32 + ((int)uVar24 >> 5) * 4;
                      if ((int)uVar33 < 0) {
                        uVar33 = uVar33 + 0x20;
                        iVar32 = iVar32 + -4;
                      }
                      *(uint *)(iVar5 + 0xc) = uVar33;
                      *(int *)(iVar5 + 8) = iVar32;
                    }
                    else {
                      local_164 = iVar6;
                      local_160 = iVar16;
                      FUN_000377cc(iVar5,iVar6,iVar16,uVar24 - uVar33,0);
                    }
                    local_154 = *(undefined4 *)(iVar26 + 0x10);
                    local_15c = *(undefined4 *)(iVar26 + 8);
                    local_158 = *(undefined4 *)(iVar26 + 0xc);
                    local_150 = *(undefined4 *)(iVar27 + 8);
                    local_14c = *(undefined4 *)(iVar27 + 0xc);
                    local_148 = *(undefined4 *)(iVar27 + 0x10);
                    local_144[0] = *(int *)(iVar29 + 8);
                    local_144[1] = *(int *)(iVar29 + 0xc);
                    local_144[2] = *(int *)(iVar29 + 0x10);
                    local_138 = *(uint *)(iVar34 + 8);
                    local_134 = *(undefined4 *)(iVar34 + 0xc);
                    local_130 = *(undefined4 *)(iVar34 + 0x10);
                    iVar5 = FUN_000ad668(&local_15c,&local_150,local_144,&local_138);
                    uVar33 = 1 << (uVar15 & 0x1f);
                    iVar32 = *(int *)(*(int *)(iVar34 + 0x20) + iVar9);
                    iVar34 = *(int *)(*(int *)(iVar29 + 0x20) + local_204);
                    uVar24 = *(uint *)(iVar32 + iVar30);
                    if (iVar5 == 0) {
                      uVar24 = uVar24 & ~uVar10;
                    }
                    else {
                      uVar24 = uVar24 | uVar10;
                    }
                    *(uint *)(iVar32 + iVar30) = uVar24;
                    uVar14 = *(uint *)(iVar34 + (uVar15 >> 5) * 4);
                    if ((uVar10 & uVar24) == 0) {
                      uVar33 = uVar14 & ~uVar33;
                    }
                    else {
                      uVar33 = uVar33 | uVar14;
                    }
                    *(uint *)(iVar34 + (uVar15 >> 5) * 4) = uVar33;
                    if (iVar5 != 0) {
                      FUN_0024f8a8(auStack_1c4,
                                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                                   ,0x1c26);
                      poVar7 = (ostream *)FUN_0024ffcc(auStack_1c4);
                      std::__ostream_insert<char,std::char_traits<char>>(poVar7,"  c=",4);
                      poVar7 = (ostream *)std::ostream::operator<<(poVar7,local_1fc);
                      std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
                      std::ostream::operator<<(poVar7,local_1f8);
                      FUN_0024ff84(auStack_1c4);
                    }
                    uVar15 = uVar15 + 1;
                    iVar34 = *(int *)(iVar27 + 0x14);
                    iVar5 = *(int *)(iVar27 + 0x18) - iVar34;
                    if ((uint)((iVar5 >> 2) * -0x45d1745d) <= uVar15) break;
                    iVar32 = *(int *)(iVar26 + 0x18) - *(int *)(iVar26 + 0x14);
                  }
                  iVar30 = *(int *)(iVar26 + 0x14);
                  iVar32 = *(int *)(iVar26 + 0x18) - iVar30;
                }
              }
              local_1e8 = local_1e8 + 1;
            } while (local_1e8 < (uint)((iVar32 >> 2) * -0x45d1745d));
            iVar34 = *piVar4;
            iVar5 = piVar4[1] - iVar34;
          }
          local_1f8 = local_1f8 + 1;
          local_204 = local_204 + 0x14;
        } while (local_1f8 < iVar5 >> 5);
      }
      local_1d4 = local_1d4 + 0x14;
      local_1fc = iVar22;
    }
    FUN_0024f8a8(&local_138,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1c2e);
    poVar7 = (ostream *)FUN_0024ffcc(&local_138);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"constraint links",0x10);
    poVar7 = std::ostream::_M_insert<unsigned_long>((ulong)poVar7);
    std::operator<<(poVar7,":");
    FUN_0024ff84(&local_138);
    memset(&local_138,0,0x100);
    pcVar17 = (char *)*piVar4;
    pcVar11 = (char *)piVar4[1];
    iVar34 = (int)pcVar11 - (int)pcVar17;
    if (iVar34 >> 5 == 0) {
      uVar10 = 0;
      if (pcVar11 != pcVar17) goto LAB_000bd214;
      if (pcVar11[-0x20] != '\0') goto LAB_000bd344;
    }
    else {
      local_1fc = 0;
      do {
        iVar22 = *(int *)(pcVar17 + local_1fc * 0x20 + 0x18);
        local_20c = *(int *)(pcVar17 + local_1fc * 0x20 + 0x14);
        if (local_20c != iVar22) {
          do {
            HintPreloadData(local_20c + 0x4c);
            local_138 = local_138 & 0xffffff00;
            iVar34 = *(int *)(local_20c + 0x20);
            HintPreloadData(local_20c + 0x50);
            if ((*(int *)(local_20c + 0x24) - iVar34 >> 2) * -0x33333333 != 0) {
              local_214 = 0;
              local_210 = 0;
              local_21c = "x";
              do {
                sVar8 = strlen((char *)&local_138);
                iVar26 = iVar34 + local_214;
                pcVar11 = (char *)((int)&local_138 + sVar8);
                pcVar11[0] = '|';
                pcVar11[1] = ' ';
                *(undefined1 *)((int)local_144 + sVar8 + 0xe) = 0;
                puVar20 = *(uint **)(iVar34 + local_214);
                puVar28 = *(uint **)(iVar26 + 8);
                uVar10 = *(uint *)(iVar26 + 0xc);
                uVar15 = *(uint *)(iVar26 + 4);
                while (uVar10 != uVar15 || puVar20 != puVar28) {
                  while( true ) {
                    sVar8 = strlen((char *)&local_138);
                    if ((1 << (uVar15 & 0xff) & *puVar20) == 0) {
                      pcVar11 = local_21c;
                    }
                    else {
                      pcVar11 = "o";
                    }
                    sprintf((char *)((int)&local_138 + sVar8),"%s ",pcVar11);
                    if (uVar15 == 0x1f) break;
                    uVar15 = uVar15 + 1;
                    if (uVar10 == uVar15 && puVar20 == puVar28) goto LAB_000bd0d6;
                  }
                  puVar20 = puVar20 + 1;
                  uVar15 = 0;
                }
LAB_000bd0d6:
                if ((local_1fc == local_210) &&
                   ((*(int *)(pcVar17 + local_1fc * 0x20 + 0x18) -
                     *(int *)(pcVar17 + local_1fc * 0x20 + 0x14) >> 2) * -0x45d1745d != 0)) {
                  uVar10 = 0;
                  do {
                    uVar10 = uVar10 + 1;
                    sVar8 = strlen((char *)&local_138);
                    pcVar11 = (char *)((int)&local_138 + sVar8);
                    pcVar11[0] = '-';
                    pcVar11[1] = ' ';
                    *(undefined1 *)((int)local_144 + sVar8 + 0xe) = 0;
                  } while (uVar10 < (uint)((*(int *)(pcVar17 + local_1fc * 0x20 + 0x18) -
                                            *(int *)(pcVar17 + local_1fc * 0x20 + 0x14) >> 2) *
                                          -0x45d1745d));
                }
                local_210 = local_210 + 1;
                iVar34 = *(int *)(local_20c + 0x20);
                local_214 = local_214 + 0x14;
              } while (local_210 < (uint)((*(int *)(local_20c + 0x24) - iVar34 >> 2) * -0x33333333))
              ;
            }
            sVar8 = strlen((char *)&local_138);
            pcVar11 = (char *)((int)&local_138 + sVar8);
            pcVar11[0] = '|';
            pcVar11[1] = '\0';
            FUN_0024f8a8(local_144,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                         0x1c3f);
            poVar7 = (ostream *)FUN_0024ffcc(local_144);
            std::operator<<(poVar7,(char *)&local_138);
            local_20c = local_20c + 0x2c;
            FUN_0024ff84(local_144);
          } while (iVar22 != local_20c);
          pcVar17 = (char *)*piVar4;
          pcVar11 = (char *)piVar4[1];
          iVar34 = (int)pcVar11 - (int)pcVar17;
        }
        uVar10 = iVar34 >> 5;
        local_1fc = local_1fc + 1;
      } while (local_1fc < uVar10);
      if (pcVar17 != pcVar11) {
LAB_000bd214:
        iVar22 = 0;
        pcVar21 = pcVar17;
        do {
          pcVar25 = pcVar21 + 0x20;
          if (*pcVar21 != '\0') {
            iVar22 = iVar22 + 1;
          }
          pcVar21 = pcVar25;
        } while (pcVar25 != pcVar11);
        if (2 < iVar22) {
          if (iVar34 < 0x60) {
            local_220 = *(int *)(pcVar17 + 0x18);
            iVar22 = *(int *)(pcVar17 + 0x14);
          }
          else {
            local_220 = *(int *)(pcVar17 + 0x18);
            iVar26 = 1;
            iVar22 = *(int *)(pcVar17 + 0x14);
            pcVar21 = pcVar17;
            do {
              iVar32 = *(int *)(pcVar21 + iVar26 * 0x20 + 0x14);
              iVar5 = *(int *)(pcVar21 + iVar26 * 0x20 + 0x18) - iVar32;
              pcVar17 = pcVar21;
              if ((iVar5 >> 2) * -0x45d1745d != 0) {
                uVar10 = 0;
                do {
                  if (local_220 != iVar22) {
                    do {
                      if ((1 << (uVar10 & 0x1f) &
                          *(uint *)(*(int *)(*(int *)(iVar22 + 0x20) + iVar26 * 0x14) +
                                   (uVar10 >> 5) * 4)) != 0) {
                        iVar34 = *(int *)(iVar32 + uVar10 * 0x2c + 0x24);
                        local_1bc = *(undefined4 *)(iVar34 + -0x14);
                        uStack_1b8 = *(undefined4 *)(iVar34 + -0x10);
                        local_1b4 = *(undefined4 *)(iVar34 + -0xc);
                        local_1b0 = *(undefined4 *)(iVar34 + -8);
                        iVar34 = FUN_000acff8(local_1bc,uStack_1b8);
                        if (iVar34 != 0) {
                          FUN_0024f8a8(local_144,
                                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                                       ,0x1c4e);
                          poVar7 = (ostream *)FUN_0024ffcc(local_144);
                          std::__ostream_insert<char,std::char_traits<char>>
                                    (poVar7,"hit first..x..last=[",0x14);
                          poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar26);
                          std::__ostream_insert<char,std::char_traits<char>>(poVar7,"].",2);
                          std::ostream::_M_insert<unsigned_long>((ulong)poVar7);
                          FUN_0024ff84(local_144);
                          iVar34 = *(int *)(*(int *)(pcVar21 + iVar26 * 0x20 + 0x14) + uVar10 * 0x2c
                                           + 0x24);
                          uVar10 = (*(int *)(iVar34 + -8) - *(int *)(iVar34 + -0x10)) +
                                   (*(int *)(iVar34 + -0xc) - *(int *)(iVar34 + -0x14)) * 8;
                          if (uVar10 == 0) {
                            return 1;
                          }
                          uVar15 = 0;
                          do {
                            if ((1 << (uVar15 & 0x1f) &
                                *(uint *)(*(int *)(iVar34 + -0x14) + (uVar15 >> 5) * 4)) != 0) {
                              FUN_000bc958(param_1,uVar15 * 0x2c + *(int *)(local_1dc[1] + -0xc));
                              return 1;
                            }
                            uVar15 = uVar15 + 1;
                          } while (uVar15 != uVar10);
                          return 1;
                        }
                        iVar32 = *(int *)(pcVar21 + iVar26 * 0x20 + 0x14);
                      }
                      iVar22 = iVar22 + 0x2c;
                    } while (iVar22 != local_220);
                    pcVar17 = (char *)*piVar4;
                    iVar5 = *(int *)(pcVar21 + iVar26 * 0x20 + 0x18) - iVar32;
                    iVar22 = *(int *)(pcVar17 + 0x14);
                    local_220 = *(int *)(pcVar17 + 0x18);
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 < (uint)((iVar5 >> 2) * -0x45d1745d));
                pcVar11 = (char *)piVar4[1];
                iVar34 = (int)pcVar11 - (int)pcVar17;
              }
              uVar10 = iVar34 >> 5;
              iVar26 = iVar26 + 1;
              pcVar21 = pcVar17;
            } while (iVar26 < (int)(uVar10 - 1));
          }
          if (local_220 != iVar22) {
            do {
              uVar10 = iVar34 >> 5;
              if (1 < uVar10) {
                iVar26 = 0x14;
                uVar15 = 1;
                iVar5 = 0;
                do {
                  iVar34 = *(int *)(iVar22 + 0x20) + iVar26;
                  local_1ac = *(undefined4 *)(*(int *)(iVar22 + 0x20) + iVar26);
                  uStack_1a8 = *(undefined4 *)(iVar34 + 4);
                  local_1a4 = *(undefined4 *)(iVar34 + 8);
                  uStack_1a0 = *(undefined4 *)(iVar34 + 0xc);
                  iVar34 = FUN_000acff8();
                  if (iVar34 != 0) {
                    iVar5 = iVar5 + 1;
                  }
                  pcVar17 = (char *)*piVar4;
                  uVar15 = uVar15 + 1;
                  pcVar11 = (char *)piVar4[1];
                  iVar26 = iVar26 + 0x14;
                  iVar34 = (int)pcVar11 - (int)pcVar17;
                  uVar10 = iVar34 >> 5;
                } while (uVar15 < uVar10);
                if (1 < iVar5) {
                  FUN_0024f8a8(local_144,
                               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                               ,0x1c63);
                  poVar7 = (ostream *)FUN_0024ffcc(local_144);
                  std::operator<<(poVar7,"hit with first+2link");
                  FUN_0024ff84(local_144);
                  iVar34 = *(int *)(iVar22 + 0x24);
                  puVar20 = *(uint **)(iVar34 + -0x14);
                  uVar10 = (*(int *)(iVar34 + -8) - *(int *)(iVar34 + -0x10)) +
                           (*(int *)(iVar34 + -0xc) - (int)puVar20) * 8;
                  if (uVar10 == 0) {
                    return 1;
                  }
                  if ((*puVar20 & 1) == 0) {
                    uVar15 = 0;
                    do {
                      uVar15 = uVar15 + 1;
                      if (uVar15 == uVar10) {
                        return 1;
                      }
                    } while ((1 << (uVar15 & 0x1f) & puVar20[uVar15 >> 5]) == 0);
                    iVar34 = uVar15 * 0x2c;
                  }
                  else {
                    iVar34 = 0;
                  }
                  FUN_000bc958(param_1,*(int *)(local_1dc[1] + -0xc) + iVar34);
                  return 1;
                }
              }
              iVar22 = iVar22 + 0x2c;
            } while (local_220 != iVar22);
          }
        }
      }
      if ((uVar10 < 3) && (pcVar11[-0x20] != '\0')) {
LAB_000bd344:
        iVar34 = *(int *)(pcVar11 + -0xc);
        iVar22 = *(int *)(pcVar11 + -8);
        fVar36 = *(float *)(iVar34 + 4);
        if ((iVar22 - iVar34 >> 2) * -0x45d1745d == 1) {
          if (fVar36 < 0.05) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
        }
        else {
          fVar35 = *(float *)(iVar34 + 0x30);
          iVar26 = iVar34 + 0x2c;
          if (iVar22 != iVar34 + 0x2c) {
            while (iVar5 = iVar26 + 0x2c, iVar22 != iVar5) {
              pfVar1 = (float *)(iVar26 + 0x30);
              iVar26 = iVar5;
              if (*pfVar1 < fVar35) {
                fVar35 = *pfVar1;
              }
            }
          }
          bVar3 = 0.5 < (fVar35 - fVar36) / fVar35;
        }
        if (uVar10 == 1) {
          if (bVar3) {
LAB_000bd582:
            FUN_000bc958(param_1,iVar34);
            FUN_0024f8a8(local_144,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                         0x1ccc);
            poVar7 = (ostream *)FUN_0024ffcc(local_144);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar7,"hit with first nice score=",0x1a);
            poVar7 = std::ostream::_M_insert<double>((double)fVar36);
            std::__ostream_insert<char,std::char_traits<char>>(poVar7,",area=",6);
            poVar7 = std::ostream::_M_insert<double>((double)*(float *)(iVar34 + 0x14));
            std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
            poVar7 = std::ostream::_M_insert<double>((double)*(float *)(iVar34 + 0x18));
            std::__ostream_insert<char,std::char_traits<char>>(poVar7,"=",1);
            std::ostream::_M_insert<double>
                      ((double)((float)*(undefined8 *)(iVar34 + 0x14) /
                               (float)((ulonglong)*(undefined8 *)(iVar34 + 0x14) >> 0x20)));
            FUN_0024ff84(local_144);
            return 1;
          }
          goto LAB_000bd184;
        }
        if (iVar22 != iVar34) {
          iVar26 = iVar34;
          do {
            puVar13 = *(undefined4 **)(iVar26 + 0x20);
            local_19c = *puVar13;
            uStack_198 = puVar13[1];
            local_194 = puVar13[2];
            uStack_190 = puVar13[3];
            iVar5 = FUN_000acff8();
            if (iVar5 != 0) {
              if (bVar3) goto LAB_000bd582;
              break;
            }
            iVar26 = iVar26 + 0x2c;
          } while (iVar22 != iVar26);
          pcVar17 = (char *)*piVar4;
          uVar10 = piVar4[1] - (int)pcVar17 >> 5;
        }
      }
      if (uVar10 == 3) {
        iVar34 = 0;
        local_144[0] = 0;
        local_144[1] = 0;
        local_144[2] = 0;
        while( true ) {
          iVar22 = iVar34 * 0x20;
          if (pcVar17[iVar22] != '\0') {
            iVar26 = *(int *)(pcVar17 + iVar22 + 0x14);
            iVar5 = *(int *)(pcVar17 + iVar22 + 0x18);
            iVar22 = 0;
            while (iVar26 != iVar5) {
              iVar32 = 0;
              iVar30 = 0;
              do {
                iVar9 = *(int *)(iVar26 + 0x20) + iVar32;
                local_18c = *(undefined4 *)(*(int *)(iVar26 + 0x20) + iVar32);
                uStack_188 = *(undefined4 *)(iVar9 + 4);
                iVar32 = iVar32 + 0x14;
                local_184 = *(undefined4 *)(iVar9 + 8);
                uStack_180 = *(undefined4 *)(iVar9 + 0xc);
                iVar9 = FUN_000acff8();
                iVar30 = iVar30 + iVar9;
              } while (iVar32 != 0x3c);
              iVar26 = iVar26 + 0x2c;
              if (iVar22 < iVar30) {
                iVar22 = iVar30;
              }
            }
            local_144[iVar34] = iVar22;
          }
          iVar26 = local_144[2];
          iVar22 = local_144[1];
          iVar34 = iVar34 + 1;
          if (iVar34 == 3) break;
          pcVar17 = (char *)*piVar4;
        }
        if (((local_144[0] == 0) && (0 < local_144[1])) && (0 < local_144[2])) {
          FUN_0024f8a8(&local_150,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                       0x1ce5);
          poVar7 = (ostream *)FUN_0024ffcc(&local_150);
          std::__ostream_insert<char,std::char_traits<char>>(poVar7,"check origin constraint",0x17);
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,0);
          std::__ostream_insert<char,std::char_traits<char>>(poVar7," ",1);
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar22);
          std::__ostream_insert<char,std::char_traits<char>>(poVar7," ",1);
          std::ostream::operator<<(poVar7,iVar26);
          FUN_0024ff84(&local_150);
          *(undefined4 *)(param_1 + 0x47a4) = 1;
          return 2;
        }
        pcVar17 = (char *)*piVar4;
        uVar10 = piVar4[1] - (int)pcVar17 >> 5;
      }
      if (((uVar10 == 4) && (*(int *)(param_1 + 0x47a4) != 0)) &&
         (cVar2 = pcVar17[0x60], *(undefined4 *)(param_1 + 0x47a4) = 0, cVar2 != '\0')) {
        iVar22 = *(int *)(pcVar17 + 0x78);
        for (iVar34 = *(int *)(pcVar17 + 0x74); iVar34 != iVar22; iVar34 = iVar34 + 0x2c) {
          iVar26 = 0x14;
          do {
            iVar5 = *(int *)(iVar34 + 0x20) + iVar26;
            local_17c = *(undefined4 *)(*(int *)(iVar34 + 0x20) + iVar26);
            uStack_178 = *(undefined4 *)(iVar5 + 4);
            local_174 = *(undefined4 *)(iVar5 + 8);
            uStack_170 = *(undefined4 *)(iVar5 + 0xc);
            iVar5 = FUN_000acff8();
            if (iVar5 != 0) {
              FUN_000bc958(param_1,iVar34);
              return 1;
            }
            iVar26 = iVar26 + 0x14;
          } while (iVar26 != 0x3c);
        }
      }
    }
LAB_000bd184:
    local_1dc = local_1dc + 3;
    piVar4 = local_1e4;
    if (piVar12 == local_1dc) {
      return 0;
    }
  } while( true );
}

