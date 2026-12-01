// rea decompile_all
// name: FUN_000b97b8
// address: 0xb97b8
// body: available
// range: 0xb97b8-0xb9be3 inclusive
// range: 0xb9bee-0xb9e99 inclusive
// range: 0xb9eae-0xba04f inclusive
// range: 0xba052-0xba389 inclusive
// range: 0xba38c-0xba3c5 inclusive
// range: 0xba440-0xba619 inclusive
// range: 0xba628-0xba6f1 inclusive
// range: 0xba6fa-0xba705 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000b995a) */

undefined4 FUN_000b97b8(int param_1)

{
  int iVar1;
  ostream *poVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  char *pcVar17;
  char cVar18;
  undefined4 *puVar19;
  uint *puVar20;
  char *pcVar21;
  char *pcVar22;
  int iVar23;
  int iVar24;
  char *pcVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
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
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  undefined4 local_148;
  float local_144;
  float local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  
  FUN_000afb18();
  pcVar21 = *(char **)(param_1 + 0xe64);
  pcVar25 = *(char **)(param_1 + 0xe68);
  if (pcVar25 == pcVar21) {
    return 0;
  }
  if ((*pcVar21 == '\0') ||
     ((pcVar25[-0x20] != '\0' && (*(int *)(pcVar25 + -0x1c) != *(int *)(pcVar21 + 4))))) {
    return 0xffffffff;
  }
  iVar12 = (int)pcVar25 - (int)pcVar21;
  pcVar22 = pcVar21;
  do {
    iVar23 = *(int *)(pcVar22 + 0x14);
    iVar13 = *(int *)(pcVar22 + 0x18);
    HintPreloadData(pcVar22 + 0x74);
    for (; iVar23 != iVar13; iVar23 = iVar23 + 0x2c) {
      uVar8 = iVar12 >> 5;
      puVar15 = *(undefined4 **)(iVar23 + 0x24);
      HintPreloadData(iVar23 + 0xd0);
      iVar4 = (int)puVar15 - *(int *)(iVar23 + 0x20) >> 2;
      uVar5 = iVar4 * -0x33333333;
      if (uVar5 < uVar8) {
        FUN_000b5d30(iVar23 + 0x20,uVar8 + iVar4 * 0x33333333);
        pcVar21 = *(char **)(param_1 + 0xe64);
        iVar12 = *(int *)(param_1 + 0xe68) - (int)pcVar21;
      }
      else if (uVar8 < uVar5) {
        puVar19 = (undefined4 *)(*(int *)(iVar23 + 0x20) + uVar8 * 0x14);
        if (puVar15 != puVar19) {
          puVar9 = puVar19;
          do {
            if ((void *)*puVar9 != (void *)0x0) {
              operator_delete((void *)*puVar9);
            }
            puVar9 = puVar9 + 5;
          } while (puVar15 != puVar9);
          pcVar21 = *(char **)(param_1 + 0xe64);
          iVar12 = *(int *)(param_1 + 0xe68) - (int)pcVar21;
        }
        *(undefined4 **)(iVar23 + 0x24) = puVar19;
      }
    }
    pcVar22 = pcVar22 + 0x20;
  } while (pcVar22 != pcVar25);
  local_1d0 = 0x14;
  uVar5 = 0;
  while (uVar5 < (iVar12 >> 5) - 1U) {
    uVar8 = uVar5 + 1;
    iVar23 = uVar5 * 0x20;
    pcVar25 = pcVar21;
    if (uVar8 < (uint)(iVar12 >> 5)) {
      iVar6 = *(int *)(pcVar21 + iVar23 + 0x14);
      iVar4 = *(int *)(pcVar21 + iVar23 + 0x18) - iVar6;
      iVar10 = local_1d0 + -0x14;
      local_1f4 = local_1d0;
      local_1ec = uVar8;
      iVar13 = iVar23;
      do {
        local_1d4 = iVar13 + 0x20;
        if ((iVar4 >> 2) * -0x45d1745d != 0) {
          local_1dc = 0;
          iVar12 = *(int *)(pcVar25 + iVar13 + 0x34);
          iVar29 = *(int *)(pcVar25 + iVar13 + 0x38) - iVar12;
          do {
            iVar24 = local_1dc * 0x2c + iVar6;
            uVar26 = (iVar29 >> 2) * -0x45d1745d;
            iVar1 = *(int *)(iVar24 + 0x20) + local_1f4;
            iVar28 = *(int *)(*(int *)(iVar24 + 0x20) + local_1f4);
            uVar5 = (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 4)) +
                    (*(int *)(iVar1 + 8) - iVar28) * 8;
            if (uVar5 != uVar26) {
              if (uVar5 < uVar26) {
                FUN_000377cc(iVar1,*(int *)(iVar1 + 8),*(int *)(iVar1 + 0xc),uVar26 - uVar5,0);
                iVar12 = *(int *)(pcVar25 + iVar13 + 0x34);
                iVar29 = *(int *)(pcVar25 + iVar13 + 0x38) - iVar12;
                iVar6 = *(int *)(pcVar21 + iVar23 + 0x14);
                uVar26 = (iVar29 >> 2) * -0x45d1745d;
                iVar4 = *(int *)(pcVar21 + iVar23 + 0x18) - iVar6;
              }
              else {
                uVar16 = *(int *)(iVar1 + 4) + uVar26;
                uVar5 = uVar16 & 0x1f;
                if (-1 < (int)-uVar16) {
                  uVar5 = -(-uVar16 & 0x1f);
                }
                iVar28 = iVar28 + ((int)(uVar16 + 0x1f & (int)uVar16 >> 0x20) >> 5) * 4;
                if ((int)uVar5 < 0) {
                  uVar5 = uVar5 + 0x20;
                  iVar28 = iVar28 + -4;
                }
                *(uint *)(iVar1 + 0xc) = uVar5;
                *(int *)(iVar1 + 8) = iVar28;
              }
              if (uVar26 != 0) {
                uVar26 = 0;
                iVar1 = (local_1dc >> 5) * 4;
                uVar5 = 1 << (local_1dc & 0x1f);
                do {
                  iVar12 = uVar26 * 0x2c + iVar12;
                  uVar16 = (iVar4 >> 2) * -0x45d1745d;
                  iVar4 = *(int *)(iVar12 + 0x20) + iVar10;
                  iVar6 = *(int *)(*(int *)(iVar12 + 0x20) + iVar10);
                  uVar27 = (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 4)) +
                           (*(int *)(iVar4 + 8) - iVar6) * 8;
                  if (uVar16 < uVar27) {
                    uVar16 = *(int *)(iVar4 + 4) + uVar16;
                    uVar27 = uVar16 & 0x1f;
                    if (-1 < (int)-uVar16) {
                      uVar27 = -(-uVar16 & 0x1f);
                    }
                    iVar6 = iVar6 + ((int)uVar16 >> 5) * 4;
                    if ((int)uVar27 < 0) {
                      uVar27 = uVar27 + 0x20;
                      iVar6 = iVar6 + -4;
                    }
                    *(uint *)(iVar4 + 0xc) = uVar27;
                    *(int *)(iVar4 + 8) = iVar6;
                  }
                  else {
                    FUN_000377cc(iVar4,*(int *)(iVar4 + 8),*(int *)(iVar4 + 0xc),uVar16 - uVar27,0);
                  }
                  local_15c = *(undefined4 *)(pcVar21 + iVar23 + 8);
                  local_158 = *(undefined4 *)(pcVar21 + iVar23 + 0xc);
                  local_154 = *(undefined4 *)(pcVar21 + iVar23 + 0x10);
                  local_150 = *(float *)(pcVar25 + iVar13 + 0x28);
                  local_14c = *(float *)(pcVar25 + iVar13 + 0x2c);
                  local_148 = *(undefined4 *)(pcVar25 + iVar13 + 0x30);
                  local_144 = *(float *)(iVar24 + 8);
                  local_140 = *(float *)(iVar24 + 0xc);
                  local_13c = *(undefined4 *)(iVar24 + 0x10);
                  local_138 = *(uint *)(iVar12 + 8);
                  local_134 = *(undefined4 *)(iVar12 + 0xc);
                  local_130 = *(undefined4 *)(iVar12 + 0x10);
                  iVar4 = FUN_000ad668(&local_15c,&local_150,&local_144,&local_138);
                  uVar27 = 1 << (uVar26 & 0x1f);
                  iVar6 = *(int *)(*(int *)(iVar12 + 0x20) + iVar10);
                  iVar12 = *(int *)(*(int *)(iVar24 + 0x20) + local_1f4);
                  uVar16 = *(uint *)(iVar6 + iVar1);
                  if (iVar4 == 0) {
                    uVar16 = uVar16 & ~uVar5;
                  }
                  else {
                    uVar16 = uVar16 | uVar5;
                  }
                  *(uint *)(iVar6 + iVar1) = uVar16;
                  uVar7 = *(uint *)(iVar12 + (uVar26 >> 5) * 4);
                  if ((uVar16 & uVar5) == 0) {
                    uVar27 = uVar7 & ~uVar27;
                  }
                  else {
                    uVar27 = uVar27 | uVar7;
                  }
                  *(uint *)(iVar12 + (uVar26 >> 5) * 4) = uVar27;
                  if (iVar4 != 0) {
                    FUN_0024f8a8(&local_168,
                                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                                 ,0x1b09);
                    poVar2 = (ostream *)FUN_0024ffcc(&local_168);
                    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  c=",4);
                    poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
                    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
                    std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
                    FUN_0024ff84(&local_168);
                  }
                  uVar26 = uVar26 + 1;
                  iVar12 = *(int *)(pcVar25 + iVar13 + 0x34);
                  iVar29 = *(int *)(pcVar25 + iVar13 + 0x38) - iVar12;
                  iVar6 = *(int *)(pcVar21 + iVar23 + 0x14);
                  iVar4 = *(int *)(pcVar21 + iVar23 + 0x18) - iVar6;
                } while (uVar26 < (uint)((iVar29 >> 2) * -0x45d1745d));
              }
            }
            local_1dc = local_1dc + 1;
          } while (local_1dc < (uint)((iVar4 >> 2) * -0x45d1745d));
          pcVar25 = *(char **)(param_1 + 0xe64);
          iVar12 = *(int *)(param_1 + 0xe68) - (int)pcVar25;
        }
        local_1ec = local_1ec + 1;
        local_1f4 = local_1f4 + 0x14;
        iVar13 = local_1d4;
      } while (local_1ec < (uint)(iVar12 >> 5));
    }
    local_1d0 = local_1d0 + 0x14;
    pcVar21 = pcVar25;
    uVar5 = uVar8;
  }
  FUN_0024f8a8(&local_138,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1b11);
  poVar2 = (ostream *)FUN_0024ffcc(&local_138);
  std::operator<<(poVar2,"constraint links:");
  FUN_0024ff84(&local_138);
  memset(&local_138,0,0x100);
  pcVar21 = *(char **)(param_1 + 0xe64);
  pcVar25 = *(char **)(param_1 + 0xe68);
  uVar5 = (int)pcVar25 - (int)pcVar21;
  if ((int)uVar5 >> 5 == 0) {
    uVar8 = 0;
  }
  else {
    local_1e8 = "o";
    local_200 = 0;
    do {
      iVar12 = *(int *)(pcVar21 + local_200 * 0x20 + 0x18);
      local_204 = *(int *)(pcVar21 + local_200 * 0x20 + 0x14);
      if (local_204 != iVar12) {
        do {
          HintPreloadData(local_204 + 0x4c);
          local_138 = local_138 & 0xffffff00;
          iVar23 = *(int *)(local_204 + 0x20);
          HintPreloadData(local_204 + 0x50);
          if ((*(int *)(local_204 + 0x24) - iVar23 >> 2) * -0x33333333 != 0) {
            local_20c = 0;
            local_208 = 0;
            local_210 = "x";
            do {
              sVar3 = strlen((char *)&local_138);
              iVar13 = iVar23 + local_20c;
              pcVar25 = (char *)((int)&local_138 + sVar3);
              pcVar25[0] = '|';
              pcVar25[1] = ' ';
              *(undefined1 *)((int)&local_138 + sVar3 + 2) = 0;
              uVar8 = *(uint *)(iVar13 + 4);
              puVar20 = *(uint **)(iVar13 + 8);
              uVar5 = *(uint *)(iVar13 + 0xc);
              for (puVar14 = *(uint **)(iVar23 + local_20c); puVar14 != puVar20 || uVar8 != uVar5;
                  puVar14 = puVar14 + 1) {
                while( true ) {
                  sVar3 = strlen((char *)&local_138);
                  if ((1 << (uVar8 & 0xff) & *puVar14) == 0) {
                    pcVar25 = local_210;
                  }
                  else {
                    pcVar25 = local_1e8;
                  }
                  sprintf((char *)((int)&local_138 + sVar3),"%s ",pcVar25);
                  if (uVar8 == 0x1f) break;
                  uVar8 = uVar8 + 1;
                  if (puVar14 == puVar20 && uVar8 == uVar5) goto LAB_000b9d20;
                }
                uVar8 = 0;
              }
LAB_000b9d20:
              if ((local_208 == local_200) &&
                 ((*(int *)(pcVar21 + local_200 * 0x20 + 0x18) -
                   *(int *)(pcVar21 + local_200 * 0x20 + 0x14) >> 2) * -0x45d1745d != 0)) {
                uVar5 = 0;
                do {
                  uVar5 = uVar5 + 1;
                  sVar3 = strlen((char *)&local_138);
                  pcVar25 = (char *)((int)&local_138 + sVar3);
                  pcVar25[0] = '-';
                  pcVar25[1] = ' ';
                  *(undefined1 *)((int)&local_138 + sVar3 + 2) = 0;
                } while (uVar5 < (uint)((*(int *)(pcVar21 + local_200 * 0x20 + 0x18) -
                                         *(int *)(pcVar21 + local_200 * 0x20 + 0x14) >> 2) *
                                       -0x45d1745d));
              }
              local_208 = local_208 + 1;
              iVar23 = *(int *)(local_204 + 0x20);
              local_20c = local_20c + 0x14;
            } while (local_208 < (uint)((*(int *)(local_204 + 0x24) - iVar23 >> 2) * -0x33333333));
          }
          sVar3 = strlen((char *)&local_138);
          pcVar25 = (char *)((int)&local_138 + sVar3);
          pcVar25[0] = '|';
          pcVar25[1] = '\0';
          FUN_0024f8a8(&local_144,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                       0x1b22);
          poVar2 = (ostream *)FUN_0024ffcc(&local_144);
          std::operator<<(poVar2,(char *)&local_138);
          local_204 = local_204 + 0x2c;
          FUN_0024ff84(&local_144);
        } while (iVar12 != local_204);
        pcVar21 = *(char **)(param_1 + 0xe64);
        pcVar25 = *(char **)(param_1 + 0xe68);
        uVar5 = (int)pcVar25 - (int)pcVar21;
      }
      uVar8 = (int)uVar5 >> 5;
      local_200 = local_200 + 1;
    } while (local_200 < uVar8);
  }
  if (pcVar21 != pcVar25) {
    iVar12 = 0;
    pcVar22 = pcVar21;
    do {
      pcVar17 = pcVar22 + 0x20;
      if (*pcVar22 != '\0') {
        iVar12 = iVar12 + 1;
      }
      pcVar22 = pcVar17;
    } while (pcVar17 != pcVar25);
    if (iVar12 < 3) {
      if (2 < uVar8 && iVar12 == 1) {
        FUN_0024f8a8(&local_144,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                     0x1b88);
        poVar2 = (ostream *)FUN_0024ffcc(&local_144);
        std::operator<<(poVar2,"hit fail with too few ok");
        goto LAB_000b9ed2;
      }
    }
    else {
      iVar12 = *(int *)(pcVar21 + 0x18);
      if (uVar8 - 1 < 2) {
        iVar23 = *(int *)(pcVar21 + 0x14);
      }
      else {
        iVar23 = *(int *)(pcVar21 + 0x14);
        uVar8 = 1;
        pcVar22 = pcVar21;
        do {
          iVar4 = *(int *)(pcVar22 + uVar8 * 0x20 + 0x14);
          iVar13 = *(int *)(pcVar22 + uVar8 * 0x20 + 0x18) - iVar4;
          pcVar21 = pcVar22;
          if ((iVar13 >> 2) * -0x45d1745d != 0) {
            uVar5 = 0;
            do {
              if (iVar12 != iVar23) {
                do {
                  if ((1 << (uVar5 & 0x1f) &
                      *(uint *)(*(int *)(*(int *)(iVar23 + 0x20) + uVar8 * 0x14) + (uVar5 >> 5) * 4)
                      ) != 0) {
                    iVar13 = *(int *)(iVar4 + uVar5 * 0x2c + 0x24);
                    iVar13 = FUN_000acfb0(*(undefined4 *)(iVar13 + -0x14),
                                          *(undefined4 *)(iVar13 + -0x10));
                    if (iVar13 != 0) {
                      FUN_0024f8a8(&local_144,
                                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                                   ,0x1b31);
                      poVar2 = (ostream *)FUN_0024ffcc(&local_144);
                      std::__ostream_insert<char,std::char_traits<char>>
                                (poVar2,"hit first..x..last=[",0x14);
                      poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
                      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"].",2);
                      std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
                      FUN_0024ff84(&local_144);
                      iVar12 = *(int *)(*(int *)(pcVar22 + uVar8 * 0x20 + 0x14) + uVar5 * 0x2c +
                                       0x24);
                      uVar5 = (*(int *)(iVar12 + -8) - *(int *)(iVar12 + -0x10)) +
                              (*(int *)(iVar12 + -0xc) - *(int *)(iVar12 + -0x14)) * 8;
                      if (uVar5 == 0) {
                        return 1;
                      }
                      uVar8 = 0;
                      while ((1 << (uVar8 & 0x1f) &
                             *(uint *)(*(int *)(iVar12 + -0x14) + (uVar8 >> 5) * 4)) == 0) {
                        uVar8 = uVar8 + 1;
                        if (uVar8 == uVar5) {
                          return 1;
                        }
                      }
                      iVar12 = uVar8 * 0x2c + *(int *)(*(int *)(param_1 + 0xe68) + -0xc);
                      fVar31 = *(float *)(iVar12 + 0x10);
                      fVar30 = *(float *)(iVar12 + 8);
                      *(float *)(param_1 + 0x570) = *(float *)(iVar12 + 0xc);
                      *(float *)(param_1 + 0x574) = -fVar30;
                      *(float *)(param_1 + 0x578) = fVar31 - 1.5707964;
                      FUN_0024f8a8(&local_144,
                                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                                   ,0x1b38);
                      poVar2 = (ostream *)FUN_0024ffcc(&local_144);
                      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  pose=(",8);
                      poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x570));
                      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
                      poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x574));
                      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
                      poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x578));
                      std::operator<<(poVar2,")");
                      goto LAB_000ba37e;
                    }
                    iVar4 = *(int *)(pcVar22 + uVar8 * 0x20 + 0x14);
                  }
                  iVar23 = iVar23 + 0x2c;
                } while (iVar23 != iVar12);
                iVar13 = *(int *)(pcVar22 + uVar8 * 0x20 + 0x18) - iVar4;
                pcVar21 = *(char **)(param_1 + 0xe64);
                iVar12 = *(int *)(pcVar21 + 0x18);
                iVar23 = *(int *)(pcVar21 + 0x14);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < (uint)((iVar13 >> 2) * -0x45d1745d));
            pcVar25 = *(char **)(param_1 + 0xe68);
            uVar5 = (int)pcVar25 - (int)pcVar21;
          }
          uVar8 = uVar8 + 1;
          pcVar22 = pcVar21;
        } while (uVar8 < ((int)uVar5 >> 5) - 1U);
      }
      if (iVar12 != iVar23) {
        do {
          if (0x3f < uVar5) {
            uVar8 = 1;
            iVar13 = 0;
            do {
              iVar4 = FUN_000acfb0();
              if (iVar4 != 0) {
                iVar13 = iVar13 + 1;
              }
              pcVar21 = *(char **)(param_1 + 0xe64);
              uVar8 = uVar8 + 1;
              pcVar25 = *(char **)(param_1 + 0xe68);
              uVar5 = (int)pcVar25 - (int)pcVar21;
            } while (uVar8 < (uint)((int)uVar5 >> 5));
            if (1 < iVar13) {
              FUN_0024f8a8(&local_144,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                           ,0x1b49);
              poVar2 = (ostream *)FUN_0024ffcc(&local_144);
              std::operator<<(poVar2,"hit with first+2link");
              FUN_0024ff84(&local_144);
              iVar12 = *(int *)(iVar23 + 0x24);
              puVar14 = *(uint **)(iVar12 + -0x14);
              uVar5 = (*(int *)(iVar12 + -8) - *(int *)(iVar12 + -0x10)) +
                      (*(int *)(iVar12 + -0xc) - (int)puVar14) * 8;
              if (uVar5 == 0) {
                return 1;
              }
              if ((*puVar14 & 1) == 0) {
                uVar8 = 0;
                do {
                  uVar8 = uVar8 + 1;
                  if (uVar8 == uVar5) {
                    return 1;
                  }
                } while ((1 << (uVar8 & 0x1f) & puVar14[uVar8 >> 5]) == 0);
                iVar12 = uVar8 * 0x2c;
              }
              else {
                iVar12 = 0;
              }
              iVar12 = *(int *)(*(int *)(param_1 + 0xe68) + -0xc) + iVar12;
              fVar31 = *(float *)(iVar12 + 0x10);
              fVar30 = *(float *)(iVar12 + 8);
              *(float *)(param_1 + 0x570) = *(float *)(iVar12 + 0xc);
              *(float *)(param_1 + 0x574) = -fVar30;
              *(float *)(param_1 + 0x578) = fVar31 - 1.5707964;
              FUN_0024f8a8(&local_144,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                           ,0x1b51);
              poVar2 = (ostream *)FUN_0024ffcc(&local_144);
              std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  pose=(",8);
              poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x570));
              std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
              poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x574));
              std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
              poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x578));
              std::operator<<(poVar2,")");
LAB_000ba37e:
              FUN_0024ff84(&local_144);
              return 1;
            }
          }
          iVar23 = iVar23 + 0x2c;
        } while (iVar12 != iVar23);
        iVar23 = *(int *)(pcVar21 + 0x18);
        iVar12 = *(int *)(pcVar21 + 0x14);
        if (iVar23 != iVar12) {
          iVar13 = 0;
          do {
            uVar8 = (int)uVar5 >> 5;
            if (1 < uVar8) {
              uVar26 = 1;
              do {
                iVar4 = FUN_000acfb0();
                pcVar21 = *(char **)(param_1 + 0xe64);
                if (iVar4 != 0) {
                  pcVar25 = *(char **)(param_1 + 0xe68);
                  uVar5 = (int)pcVar25 - (int)pcVar21;
                  uVar8 = (int)uVar5 >> 5;
                  iVar13 = iVar4;
                  break;
                }
                pcVar25 = *(char **)(param_1 + 0xe68);
                uVar26 = uVar26 + 1;
                uVar5 = (int)pcVar25 - (int)pcVar21;
                uVar8 = (int)uVar5 >> 5;
              } while (uVar26 < uVar8);
            }
            iVar12 = iVar12 + 0x2c;
          } while (iVar23 != iVar12);
          if (iVar13 != 0) goto LAB_000b9e30;
        }
      }
      uVar26 = 1;
      while (uVar8 = (int)uVar5 >> 5, uVar26 < uVar8 - 1) {
        uVar16 = uVar26 + 1;
        pcVar22 = pcVar21;
        if (uVar16 < uVar8) {
          uVar8 = uVar16;
          do {
            iVar12 = *(int *)(pcVar21 + uVar26 * 0x20 + 0x14);
            iVar23 = *(int *)(pcVar21 + uVar26 * 0x20 + 0x18);
            if (iVar12 != iVar23) {
              do {
                iVar13 = FUN_000acfb0();
                if (iVar13 != 0) {
                  local_16c = *(undefined4 *)(pcVar21 + uVar26 * 0x20 + 0x10);
                  local_174 = *(undefined4 *)(pcVar21 + uVar26 * 0x20 + 8);
                  local_170 = *(undefined4 *)(pcVar21 + uVar26 * 0x20 + 0xc);
                  local_168 = *(undefined4 *)(iVar12 + 8);
                  iVar23 = *(int *)(param_1 + 0xe64);
                  local_164 = *(undefined4 *)(iVar12 + 0xc);
                  local_160 = *(undefined4 *)(iVar12 + 0x10);
                  iVar12 = FUN_000b0720(*(undefined4 *)(iVar23 + 8),param_1,&local_174,&local_168);
                  if (iVar12 != 0) {
                    local_15c = *(undefined4 *)(iVar23 + 8);
                    local_158 = *(undefined4 *)(iVar23 + 0xc);
                    local_154 = *(undefined4 *)(iVar23 + 0x10);
                    FUN_001fbadc(&local_174,&local_15c,&local_144);
                    FUN_001fba14(&local_168,&local_144,&local_150);
                    iVar12 = *(int *)(iVar23 + 0x14);
                    iVar23 = *(int *)(iVar23 + 0x18);
                    if (iVar12 != iVar23) goto LAB_000ba664;
                    goto LAB_000ba6a8;
                  }
                  break;
                }
                iVar12 = iVar12 + 0x2c;
              } while (iVar23 != iVar12);
LAB_000ba258:
              pcVar22 = *(char **)(param_1 + 0xe64);
              pcVar25 = *(char **)(param_1 + 0xe68);
              uVar5 = (int)pcVar25 - (int)pcVar22;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uint)((int)uVar5 >> 5));
        }
        pcVar21 = pcVar22;
        uVar26 = uVar16;
      }
    }
  }
LAB_000b9e30:
  if (2 < uVar8) {
    return 0;
  }
  cVar18 = pcVar25[-0x20];
  if (cVar18 == '\0') {
    return 0;
  }
  iVar12 = *(int *)(pcVar25 + -0xc);
  iVar23 = *(int *)(pcVar25 + -8);
  fVar31 = *(float *)(iVar12 + 0x14);
  fVar34 = *(float *)(iVar12 + 4);
  fVar30 = fVar31 / *(float *)(iVar12 + 0x18);
  if ((iVar23 - iVar12 >> 2) * -0x45d1745d == 1) {
    if (((fVar34 <= 0.55) || (fVar30 <= 0.7)) || (fVar31 <= 6.0)) goto LAB_000ba3b8;
  }
  else {
    fVar33 = *(float *)(iVar12 + 0x30);
    iVar13 = iVar12 + 0x2c;
    if (iVar23 != iVar12 + 0x2c) {
      while (iVar4 = iVar13 + 0x2c, iVar23 != iVar4) {
        pfVar11 = (float *)(iVar13 + 0x30);
        iVar13 = iVar4;
        if (fVar33 < *pfVar11) {
          fVar33 = *pfVar11;
        }
      }
    }
    fVar32 = fVar34 * 0.8;
    if (fVar32 < 0.5) {
      fVar32 = 0.5;
    }
    if (((fVar34 <= 0.6) || (fVar30 <= 0.8)) || ((fVar31 <= 6.0 || (fVar32 <= fVar33)))) {
LAB_000ba3b8:
      if (uVar8 == 1) {
        return 0;
      }
      cVar18 = '\0';
      goto LAB_000ba158;
    }
  }
  if (uVar8 == 1) {
LAB_000ba440:
    fVar31 = *(float *)(iVar12 + 0x10);
    fVar30 = *(float *)(iVar12 + 8);
    *(float *)(param_1 + 0x570) = *(float *)(iVar12 + 0xc);
    *(float *)(param_1 + 0x574) = -fVar30;
    *(float *)(param_1 + 0x578) = fVar31 - 1.5707964;
    FUN_0024f8a8(&local_15c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1baf);
    poVar2 = (ostream *)FUN_0024ffcc(&local_15c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"hit with first nice score=",0x1a);
    poVar2 = std::ostream::_M_insert<double>((double)fVar34);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",area=",6);
    poVar2 = std::ostream::_M_insert<double>((double)*(float *)(iVar12 + 0x14));
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
    poVar2 = std::ostream::_M_insert<double>((double)*(float *)(iVar12 + 0x18));
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"=",1);
    std::ostream::_M_insert<double>((double)(*(float *)(iVar12 + 0x14) / *(float *)(iVar12 + 0x18)))
    ;
    FUN_0024ff84(&local_15c);
    FUN_0024f8a8(&local_15c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x1bb0);
    poVar2 = (ostream *)FUN_0024ffcc(&local_15c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  pose=(",8);
    poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x570));
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x574));
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
    poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x578));
    std::operator<<(poVar2,")");
    FUN_0024ff84(&local_15c);
    return 1;
  }
LAB_000ba158:
  if (iVar23 != iVar12) {
    iVar13 = iVar12;
    do {
      pfVar11 = *(float **)(iVar13 + 0x20);
      local_150 = *pfVar11;
      local_14c = pfVar11[1];
      local_144 = pfVar11[2];
      local_140 = pfVar11[3];
      iVar4 = FUN_000acfb0(local_150,local_14c);
      if (iVar4 != 0) {
        if (cVar18 == '\0') {
          return 0;
        }
        goto LAB_000ba440;
      }
      iVar13 = iVar13 + 0x2c;
    } while (iVar23 != iVar13);
  }
  return 0;
LAB_000ba664:
  HintPreloadData(iVar12 + 0xe4);
  fVar30 = hypotf(local_150 - *(float *)(iVar12 + 8),local_14c - *(float *)(iVar12 + 0xc));
  fVar31 = (float)FUN_00029504(local_148);
  if ((fVar30 < 1.0) && (ABS(fVar31) < 0.17453294)) goto LAB_000ba258;
  iVar12 = iVar12 + 0x2c;
  if (iVar23 == iVar12) goto LAB_000ba6a8;
  goto LAB_000ba664;
LAB_000ba6a8:
  FUN_0024f8a8(&local_144,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1b7b);
  poVar2 = (ostream *)FUN_0024ffcc(&local_144);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"hit fail with 1 link but first has no link, link=",0x31);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"+",1);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
LAB_000b9ed2:
  FUN_0024ff84(&local_144);
  return 0xffffffff;
}

