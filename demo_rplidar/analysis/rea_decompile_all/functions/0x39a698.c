// rea decompile_all
// name: FUN_0039a698
// address: 0x39a698
// body: available
// range: 0x39a698-0x39b241 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x39a85a to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039a698(int param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  bool bVar6;
  byte bVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  undefined4 uVar14;
  byte *pbVar15;
  short sVar16;
  ushort uVar17;
  uint uVar18;
  char *pcVar20;
  char *pcVar19;
  byte *pbVar21;
  uint uVar22;
  byte *pbVar23;
  undefined4 uVar24;
  int iVar25;
  ushort uVar26;
  byte local_44;
  byte local_40;
  ushort local_3c;
  ushort local_38;
  ushort local_34;
  undefined4 local_2c [2];
  
  iVar13 = *(int *)(param_1 + 0x424);
  if (iVar13 == 0) {
    if (*(int *)(param_1 + 0x2d4) == 0) {
      uVar14 = 100000;
      *(undefined4 *)(param_1 + 0x424) = 100000;
      *(undefined4 *)(param_1 + 0x2d4) = 100000;
    }
    else {
      uVar24 = FUN_00391ac8();
      uVar14 = *(undefined4 *)(param_1 + 0x2d4);
      *(undefined4 *)(param_1 + 0x424) = uVar24;
    }
LAB_0039a6fa:
    *(ushort *)(param_1 + 0x46e) = *(ushort *)(param_1 + 0x46e) | 1;
LAB_0039a706:
    uVar22 = *(uint *)(param_1 + 0x1c4) & 0xffffdfff;
  }
  else {
    if (*(int *)(param_1 + 0x2d4) == 0) {
      uVar14 = FUN_00391ac8(iVar13);
      *(undefined4 *)(param_1 + 0x2d4) = uVar14;
      goto LAB_0039a6fa;
    }
    iVar13 = FUN_00391900(local_2c,iVar13,*(int *)(param_1 + 0x2d4),100000);
    if (iVar13 != 0) {
      iVar13 = FUN_003925cc(local_2c[0]);
      *(ushort *)(param_1 + 0x46e) = *(ushort *)(param_1 + 0x46e) | 1;
      if (iVar13 != 0) goto LAB_0039a6d0;
      uVar14 = *(undefined4 *)(param_1 + 0x2d4);
      goto LAB_0039a706;
    }
    *(ushort *)(param_1 + 0x46e) = *(ushort *)(param_1 + 0x46e) | 1;
LAB_0039a6d0:
    uVar14 = *(undefined4 *)(param_1 + 0x2d4);
    uVar22 = *(uint *)(param_1 + 0x1c4) | 0x2000;
  }
  if ((uVar22 & 0x40080) == 0x40000) {
    *(uint *)(param_1 + 0x1c4) = uVar22 & 0xfd7ffeff;
    *(undefined2 *)(param_1 + 0x298) = 0;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
  }
  else {
    *(uint *)(param_1 + 0x1c4) = uVar22;
  }
  iVar13 = FUN_003925cc(uVar14);
  uVar22 = *(uint *)(param_1 + 0x1c4);
  if (iVar13 == 0) {
    uVar22 = uVar22 & 0xff7fffff;
    *(uint *)(param_1 + 0x1c4) = uVar22;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
  }
  if ((uVar22 & 0x600000) != 0) {
    FUN_00391998(param_1);
    uVar22 = *(uint *)(param_1 + 0x1c4);
  }
  uVar9 = uVar22;
  if ((int)(uVar22 << 0x17) < 0) {
    uVar18 = (uint)*(byte *)(param_1 + 0x29f);
    if (-1 < (int)(uVar18 << 0x1e)) {
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x800;
    }
LAB_0039a782:
    if (uVar18 != 3) goto LAB_0039a788;
LAB_0039a88e:
    uVar18 = (uint)*(ushort *)(param_1 + 0x298);
    if (uVar18 == 0) {
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
LAB_0039ad38:
      uVar9 = uVar22 & 0xff7ffe7f;
      *(uint *)(param_1 + 0x1c4) = uVar9;
    }
    else {
      bVar6 = false;
      pcVar20 = *(char **)(param_1 + 0x2fc);
      do {
        pcVar19 = pcVar20 + 1;
        if (*pcVar20 != -1) {
          if (*pcVar20 != '\0') goto LAB_0039ad44;
          bVar6 = true;
        }
        pcVar20 = pcVar19;
      } while (pcVar19 != *(char **)(param_1 + 0x2fc) + uVar18);
      uVar9 = uVar22 & 0xff7fffff;
      *(uint *)(param_1 + 0x1c4) = uVar9;
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
      if (!bVar6) goto LAB_0039ad38;
    }
LAB_0039ad44:
    if ((uVar9 & 0x1100) == 0x1100) {
      iVar13 = (uint)*(byte *)(param_1 + 0x2b0) * 3;
      iVar10 = *(int *)(param_1 + 0x28c) + iVar13;
      *(ushort *)(param_1 + 0x2b2) = (ushort)*(byte *)(*(int *)(param_1 + 0x28c) + iVar13);
      *(ushort *)(param_1 + 0x2b4) = (ushort)*(byte *)(iVar10 + 1);
      *(ushort *)(param_1 + 0x2b6) = (ushort)*(byte *)(iVar10 + 2);
      if ((((int)(uVar9 << 0xc) < 0) && ((uVar9 & 0x2000000) == 0)) && (uVar18 != 0)) {
        iVar13 = 0;
        do {
          *(byte *)(*(int *)(param_1 + 0x2fc) + iVar13) =
               ~*(byte *)(*(int *)(param_1 + 0x2fc) + iVar13);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)uVar18);
        uVar9 = *(uint *)(param_1 + 0x1c4);
      }
    }
  }
  else {
    if ((((uVar22 & 0x4080) == 0x4080) &&
        (*(short *)(param_1 + 0x2b4) == *(short *)(param_1 + 0x2b2))) &&
       (*(short *)(param_1 + 0x2b6) == *(short *)(param_1 + 0x2b4))) {
      uVar18 = (uint)*(byte *)(param_1 + 0x29f);
      *(short *)(param_1 + 0x2b8) = *(short *)(param_1 + 0x2b6);
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x800;
      goto LAB_0039a782;
    }
    uVar18 = (uint)*(byte *)(param_1 + 0x29f);
    if (uVar18 == 3) goto LAB_0039a88e;
LAB_0039a788:
    if (-1 < (int)(uVar18 << 0x1d)) {
      uVar9 = uVar22 & 0xff7fffff;
      *(uint *)(param_1 + 0x1c4) = uVar9;
      *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xffffdfff;
      if (*(short *)(param_1 + 0x298) == 0) {
        uVar9 = uVar22 & 0xff7ffe7f;
        *(uint *)(param_1 + 0x1c4) = uVar9;
      }
    }
    if (((uVar9 & 0x1100) == 0x1100) && (-1 < (int)(uVar18 << 0x1e))) {
      cVar3 = *(char *)(param_1 + 0x2a0);
      sVar16 = *(short *)(param_1 + 0x2b8);
      sVar12 = *(short *)(param_1 + 0x308);
      if (cVar3 == '\x02') {
        sVar16 = sVar16 * 0x55;
        sVar12 = sVar12 * 0x55;
      }
      else if (cVar3 == '\x04') {
        sVar16 = sVar16 * 0x11;
        sVar12 = sVar12 * 0x11;
      }
      else if (cVar3 == '\x01') {
        sVar16 = sVar16 * 0xff;
        sVar12 = sVar12 * 0xff;
      }
      *(short *)(param_1 + 0x2b6) = sVar16;
      *(short *)(param_1 + 0x2b4) = sVar16;
      *(short *)(param_1 + 0x2b2) = sVar16;
      if (-1 < (int)(uVar9 << 6)) {
        *(short *)(param_1 + 0x306) = sVar12;
        *(short *)(param_1 + 0x304) = sVar12;
        *(short *)(param_1 + 0x302) = sVar12;
      }
    }
  }
  if (((uVar9 & 0x380) == 0x280) && (*(char *)(param_1 + 0x2a0) != '\x10')) {
    *(uint *)(param_1 + 0x2b6) =
         (uint)*(ushort *)(param_1 + 0x2b6) * 0xff + 0x807f >> 0x10 |
         (uint)*(ushort *)(param_1 + 0x2b8) * 0xff + 0x807f & 0xffff0000;
    *(uint *)(param_1 + 0x2b2) =
         (uint)*(ushort *)(param_1 + 0x2b2) * 0xff + 0x807f >> 0x10 |
         (uint)*(ushort *)(param_1 + 0x2b4) * 0xff + 0x807f & 0xffff0000;
  }
  if ((((uVar9 & 0x4000400) != 0) && ((uVar9 & 0x180) == 0x80)) &&
     (*(char *)(param_1 + 0x2a0) == '\x10')) {
    *(short *)(param_1 + 0x2b2) = *(short *)(param_1 + 0x2b2) * 0x101;
    *(short *)(param_1 + 0x2b4) = *(short *)(param_1 + 0x2b4) * 0x101;
    *(short *)(param_1 + 0x2b6) = *(short *)(param_1 + 0x2b6) * 0x101;
    *(short *)(param_1 + 0x2b8) = *(short *)(param_1 + 0x2b8) * 0x101;
  }
  *(undefined4 *)(param_1 + 0x2ba) = *(undefined4 *)(param_1 + 0x2b0);
  *(undefined4 *)(param_1 + 0x2be) = *(undefined4 *)(param_1 + 0x2b4);
  *(undefined2 *)(param_1 + 0x2c2) = *(undefined2 *)(param_1 + 0x2b8);
  if ((int)(uVar9 << 0x12) < 0) {
LAB_0039a818:
    FUN_00393108(param_1,*(undefined1 *)(param_1 + 0x2a0));
    uVar9 = *(uint *)(param_1 + 0x1c4);
    if ((int)(uVar9 << 0x18) < 0) {
      if ((uVar9 & 0x600000) != 0) {
        FUN_00393b74(param_1,"libpng does not support gamma+background+rgb_to_gray");
      }
      cVar3 = *(char *)(param_1 + 0x2aa);
      if (*(char *)(param_1 + 0x29f) == '\x03') {
        pbVar23 = *(byte **)(param_1 + 0x28c);
        uVar26 = *(ushort *)(param_1 + 0x290);
        if (cVar3 == '\x02') {
          iVar13 = *(int *)(param_1 + 0x2d8);
          iVar10 = *(int *)(param_1 + 0x2e4);
          local_44 = *(byte *)(iVar13 + (uint)*(ushort *)(param_1 + 0x2b2));
          local_40 = *(byte *)(iVar13 + (uint)*(ushort *)(param_1 + 0x2b4));
          bVar7 = *(byte *)(iVar13 + (uint)*(ushort *)(param_1 + 0x2b6));
          local_3c = (ushort)*(byte *)(iVar10 + (uint)*(ushort *)(param_1 + 0x2b2));
          local_38 = (ushort)*(byte *)(iVar10 + (uint)*(ushort *)(param_1 + 0x2b4));
          local_34 = (ushort)*(byte *)(iVar10 + (uint)*(ushort *)(param_1 + 0x2b6));
        }
        else {
          if (cVar3 == '\x01') {
            uVar14 = *(undefined4 *)(param_1 + 0x2d4);
            uVar24 = 100000;
          }
          else if (cVar3 == '\x03') {
            uVar14 = FUN_00391ac8(*(undefined4 *)(param_1 + 0x2ac));
            uVar24 = FUN_00392eac(*(undefined4 *)(param_1 + 0x2ac),*(undefined4 *)(param_1 + 0x2d4))
            ;
          }
          else {
            uVar24 = 100000;
            uVar14 = 100000;
          }
          iVar13 = FUN_003925cc(uVar24);
          if (iVar13 == 0) {
            local_44 = *(byte *)(param_1 + 0x2b2);
            bVar7 = *(byte *)(param_1 + 0x2b6);
            local_40 = *(byte *)(param_1 + 0x2b4);
          }
          else {
            local_44 = FUN_00392f18(*(undefined2 *)(param_1 + 0x2b2),uVar24);
            local_40 = FUN_00392f18(*(undefined2 *)(param_1 + 0x2b4),uVar24);
            bVar7 = FUN_00392f18(*(undefined2 *)(param_1 + 0x2b6),uVar24);
          }
          iVar13 = FUN_003925cc(uVar14);
          if (iVar13 == 0) {
            local_3c = (ushort)*(byte *)(param_1 + 0x2b2);
            local_38 = (ushort)*(byte *)(param_1 + 0x2b4);
            local_34 = (ushort)*(byte *)(param_1 + 0x2b6);
          }
          else {
            local_3c = FUN_00392f18(*(undefined2 *)(param_1 + 0x2b2),uVar14);
            local_38 = FUN_00392f18(*(undefined2 *)(param_1 + 0x2b4),uVar14);
            local_34 = FUN_00392f18(*(undefined2 *)(param_1 + 0x2b6),uVar14);
          }
        }
        if (uVar26 != 0) {
          uVar5 = *(ushort *)(param_1 + 0x298);
          iVar13 = 0;
          do {
            if (iVar13 < (int)(uint)uVar5) {
              bVar2 = *(byte *)(*(int *)(param_1 + 0x2fc) + iVar13);
              pbVar15 = (byte *)(*(int *)(param_1 + 0x2fc) + iVar13);
              if (bVar2 == 0xff) goto LAB_0039afa6;
              if (bVar2 == 0) {
                pbVar23[2] = bVar7;
                *pbVar23 = local_44;
                pbVar23[1] = local_40;
              }
              else {
                iVar25 = *(int *)(param_1 + 0x2e4);
                iVar10 = *(int *)(param_1 + 0x2e0);
                uVar17 = (ushort)*(byte *)(iVar25 + (uint)*pbVar23) * (ushort)bVar2 +
                         (0xff - (ushort)bVar2) * local_3c + 0x80;
                *pbVar23 = *(byte *)(iVar10 + (((uint)uVar17 + (uint)(uVar17 >> 8) & 0xffff) >> 8));
                bVar2 = *pbVar15;
                uVar17 = (ushort)*(byte *)(iVar25 + (uint)pbVar23[1]) * (ushort)bVar2 +
                         (0xff - (ushort)bVar2) * local_38 + 0x80;
                pbVar23[1] = *(byte *)(iVar10 + (((uint)uVar17 + (uint)(uVar17 >> 8) & 0xffff) >> 8)
                                      );
                bVar2 = *pbVar15;
                uVar17 = (ushort)*(byte *)(iVar25 + (uint)pbVar23[2]) * (ushort)bVar2 +
                         (0xff - (ushort)bVar2) * local_34 + 0x80;
                pbVar23[2] = *(byte *)(iVar10 + (((uint)uVar17 + (uint)(uVar17 >> 8) & 0xffff) >> 8)
                                      );
              }
            }
            else {
LAB_0039afa6:
              iVar10 = *(int *)(param_1 + 0x2d8);
              *pbVar23 = *(byte *)(iVar10 + (uint)*pbVar23);
              pbVar23[1] = *(byte *)(iVar10 + (uint)pbVar23[1]);
              pbVar23[2] = *(byte *)(iVar10 + (uint)pbVar23[2]);
            }
            iVar13 = iVar13 + 1;
            pbVar23 = pbVar23 + 3;
          } while (iVar13 < (int)(uint)uVar26);
        }
        uVar9 = *(uint *)(param_1 + 0x1c4) & 0xffffdf7f;
        *(uint *)(param_1 + 0x1c4) = uVar9;
      }
      else {
        if (cVar3 == '\x02') {
          uVar14 = FUN_00391ac8(*(undefined4 *)(param_1 + 0x424));
          uVar24 = FUN_00392eac(*(undefined4 *)(param_1 + 0x424),*(undefined4 *)(param_1 + 0x2d4));
        }
        else if (cVar3 == '\x03') {
          uVar14 = FUN_00391ac8(*(undefined4 *)(param_1 + 0x2ac));
          uVar24 = FUN_00392eac(*(undefined4 *)(param_1 + 0x2ac),*(undefined4 *)(param_1 + 0x2d4));
        }
        else {
          if (cVar3 != '\x01') {
                    /* WARNING: Subroutine does not return */
            FUN_00393e54(param_1,"invalid background gamma type");
          }
          uVar14 = *(undefined4 *)(param_1 + 0x2d4);
          uVar24 = 100000;
        }
        iVar13 = FUN_003925cc(uVar14);
        iVar10 = FUN_003925cc(uVar24);
        if (iVar13 != 0) {
          uVar8 = FUN_00393010(param_1,*(undefined2 *)(param_1 + 0x2b8),uVar14);
          *(undefined2 *)(param_1 + 0x2c2) = uVar8;
        }
        if (iVar10 != 0) {
          uVar8 = FUN_00393010(param_1,*(undefined2 *)(param_1 + 0x2b8),uVar24);
          *(undefined2 *)(param_1 + 0x2b8) = uVar8;
        }
        if (((*(short *)(param_1 + 0x2b4) == *(short *)(param_1 + 0x2b2)) &&
            (*(short *)(param_1 + 0x2b6) == *(short *)(param_1 + 0x2b4))) &&
           (*(short *)(param_1 + 0x2b8) == *(short *)(param_1 + 0x2b6))) {
          uVar8 = *(undefined2 *)(param_1 + 0x2c2);
          *(undefined2 *)(param_1 + 0x2c0) = uVar8;
          *(undefined2 *)(param_1 + 0x2be) = uVar8;
          *(undefined2 *)(param_1 + 700) = uVar8;
        }
        else {
          if (iVar13 != 0) {
            uVar8 = FUN_00393010(param_1,*(short *)(param_1 + 0x2b2),uVar14);
            *(undefined2 *)(param_1 + 700) = uVar8;
            uVar8 = FUN_00393010(param_1,*(undefined2 *)(param_1 + 0x2b4),uVar14);
            *(undefined2 *)(param_1 + 0x2be) = uVar8;
            uVar8 = FUN_00393010(param_1,*(undefined2 *)(param_1 + 0x2b6),uVar14);
            *(undefined2 *)(param_1 + 0x2c0) = uVar8;
          }
          if (iVar10 != 0) {
            uVar8 = FUN_00393010(param_1,*(undefined2 *)(param_1 + 0x2b2),uVar24);
            *(undefined2 *)(param_1 + 0x2b2) = uVar8;
            uVar8 = FUN_00393010(param_1,*(undefined2 *)(param_1 + 0x2b4),uVar24);
            *(undefined2 *)(param_1 + 0x2b4) = uVar8;
            uVar8 = FUN_00393010(param_1,*(undefined2 *)(param_1 + 0x2b6),uVar24);
            *(undefined2 *)(param_1 + 0x2b6) = uVar8;
          }
        }
        uVar9 = *(uint *)(param_1 + 0x1c4);
        *(undefined1 *)(param_1 + 0x2aa) = 1;
      }
      goto LAB_0039a966;
    }
    if (*(char *)(param_1 + 0x29f) != '\x03') {
      return;
    }
    if ((-1 < (int)(uVar9 << 0x13)) || ((uVar9 & 0x600000) == 0)) {
      uVar26 = *(ushort *)(param_1 + 0x290);
      pbVar23 = *(byte **)(param_1 + 0x28c);
      if (uVar26 != 0) {
        iVar13 = *(int *)(param_1 + 0x2d8);
        pbVar15 = pbVar23;
        do {
          pbVar21 = pbVar15 + 3;
          *pbVar15 = *(byte *)(iVar13 + (uint)*pbVar15);
          pbVar15[1] = *(byte *)(iVar13 + (uint)pbVar15[1]);
          pbVar15[2] = *(byte *)(iVar13 + (uint)pbVar15[2]);
          pbVar15 = pbVar21;
        } while (pbVar21 != pbVar23 + (uint)uVar26 * 3);
      }
      uVar9 = uVar9 & 0xffffdfff;
      *(uint *)(param_1 + 0x1c4) = uVar9;
    }
LAB_0039a9c4:
    if ((uVar9 & 0x1008) != 8) {
      return;
    }
  }
  else {
    if ((uVar9 & 0x600000) != 0) {
      iVar13 = FUN_003925cc(*(undefined4 *)(param_1 + 0x424));
      if ((iVar13 != 0) || (iVar13 = FUN_003925cc(*(undefined4 *)(param_1 + 0x2d4)), iVar13 != 0))
      goto LAB_0039a818;
      uVar9 = *(uint *)(param_1 + 0x1c4);
    }
    if ((int)(uVar9 << 0x18) < 0) {
      iVar13 = FUN_003925cc(*(undefined4 *)(param_1 + 0x424));
      if (((iVar13 != 0) || (iVar13 = FUN_003925cc(*(undefined4 *)(param_1 + 0x2d4)), iVar13 != 0))
         || ((*(char *)(param_1 + 0x2aa) == '\x03' &&
             (iVar13 = FUN_003925cc(*(undefined4 *)(param_1 + 0x2ac)), iVar13 != 0))))
      goto LAB_0039a818;
      uVar9 = *(uint *)(param_1 + 0x1c4);
      if ((int)(uVar9 << 8) < 0) goto LAB_0039a80a;
LAB_0039ada0:
      if (-1 < (int)(uVar9 << 0x18)) goto LAB_0039a966;
      if (*(char *)(param_1 + 0x29f) != '\x03') {
        return;
      }
      pbVar23 = *(byte **)(param_1 + 0x28c);
      bVar7 = *(byte *)(param_1 + 0x2b2);
      bVar2 = *(byte *)(param_1 + 0x2b4);
      bVar4 = *(byte *)(param_1 + 0x2b6);
      if (*(ushort *)(param_1 + 0x298) != 0) {
        pbVar15 = *(byte **)(param_1 + 0x2fc);
        pbVar21 = pbVar15 + *(ushort *)(param_1 + 0x298);
        do {
          bVar1 = *pbVar15;
          if (bVar1 == 0) {
            *pbVar23 = bVar7;
            pbVar23[1] = bVar2;
            pbVar23[2] = bVar4;
          }
          else if (bVar1 != 0xff) {
            uVar22 = (0xff - (uint)bVar1) * (uint)bVar7 +
                     (int)(short)(ushort)*pbVar23 * (int)(short)(ushort)bVar1 + 0x80 & 0xffff;
            *pbVar23 = (byte)(uVar22 + (uVar22 >> 8) >> 8);
            uVar22 = (0xff - (uint)*pbVar15) * (uint)bVar2 +
                     (int)(short)(ushort)pbVar23[1] * (int)(short)(ushort)*pbVar15 + 0x80 & 0xffff;
            pbVar23[1] = (byte)(uVar22 + (uVar22 >> 8) >> 8);
            uVar22 = (0xff - (uint)*pbVar15) * (uint)bVar4 +
                     (int)(short)(ushort)pbVar23[2] * (int)(short)(ushort)*pbVar15 + 0x80 & 0xffff;
            pbVar23[2] = (byte)(uVar22 + (uVar22 >> 8) >> 8);
          }
          pbVar15 = pbVar15 + 1;
          pbVar23 = pbVar23 + 3;
        } while (pbVar15 != pbVar21);
      }
      uVar9 = uVar9 & 0xffffff7f;
      *(uint *)(param_1 + 0x1c4) = uVar9;
      goto LAB_0039a9c4;
    }
    if ((int)(uVar9 << 8) < 0) {
LAB_0039a80a:
      iVar13 = FUN_003925cc(*(undefined4 *)(param_1 + 0x2d4));
      if (iVar13 == 0) {
        uVar9 = *(uint *)(param_1 + 0x1c4);
        goto LAB_0039ada0;
      }
      goto LAB_0039a818;
    }
LAB_0039a966:
    if ((uVar9 & 0x1008) != 8) {
      return;
    }
    if (*(char *)(param_1 + 0x29f) != '\x03') {
      return;
    }
  }
  *(uint *)(param_1 + 0x1c4) = uVar9 & 0xfffffff7;
  uVar26 = *(ushort *)(param_1 + 0x290);
  uVar9 = (uint)uVar26;
  uVar22 = -(uint)*(byte *)(param_1 + 0x2f0) + 8;
  if ((-(uint)*(byte *)(param_1 + 0x2f0) + 7 < 7) && (uVar9 != 0)) {
    iVar10 = *(int *)(param_1 + 0x28c);
    if (uVar9 < 0xb) {
      iVar13 = 0;
    }
    else {
      iVar13 = 0;
      iVar25 = iVar10 + 0x4b;
      do {
        iVar11 = iVar13 + 0xb;
        iVar13 = iVar13 + 10;
        HintPreloadData(iVar25);
        *(char *)(iVar25 + -0x4b) = (char)((int)(uint)*(byte *)(iVar25 + -0x4b) >> (uVar22 & 0xff));
        *(char *)(iVar25 + -0x48) = (char)((int)(uint)*(byte *)(iVar25 + -0x48) >> (uVar22 & 0xff));
        *(char *)(iVar25 + -0x45) = (char)((int)(uint)*(byte *)(iVar25 + -0x45) >> (uVar22 & 0xff));
        *(char *)(iVar25 + -0x42) = (char)((int)(uint)*(byte *)(iVar25 + -0x42) >> (uVar22 & 0xff));
        *(char *)(iVar25 + -0x3f) = (char)((int)(uint)*(byte *)(iVar25 + -0x3f) >> (uVar22 & 0xff));
        *(char *)(iVar25 + -0x3c) = (char)((int)(uint)*(byte *)(iVar25 + -0x3c) >> (uVar22 & 0xff));
        *(char *)(iVar25 + -0x39) = (char)((int)(uint)*(byte *)(iVar25 + -0x39) >> (uVar22 & 0xff));
        *(char *)(iVar25 + -0x36) = (char)((int)(uint)*(byte *)(iVar25 + -0x36) >> (uVar22 & 0xff));
        *(char *)(iVar25 + -0x33) = (char)((int)(uint)*(byte *)(iVar25 + -0x33) >> (uVar22 & 0xff));
        *(char *)(iVar25 + -0x30) = (char)((int)(uint)*(byte *)(iVar25 + -0x30) >> (uVar22 & 0xff));
        iVar25 = iVar25 + 0x1e;
      } while (iVar11 < (int)(uVar9 - 9));
    }
    pbVar23 = (byte *)(iVar13 * 3 + iVar10);
    do {
      iVar13 = iVar13 + 1;
      *pbVar23 = (byte)((int)(uint)*pbVar23 >> (uVar22 & 0xff));
      pbVar23 = pbVar23 + 3;
    } while (iVar13 < (int)uVar9);
    iVar13 = -(uint)*(byte *)(param_1 + 0x2f1);
    if (6 < iVar13 + 7U) {
      iVar13 = -(uint)*(byte *)(param_1 + 0x2f2);
      if (6 < iVar13 + 7U) {
        return;
      }
      goto LAB_0039afe6;
    }
  }
  else {
    iVar13 = -(uint)*(byte *)(param_1 + 0x2f1);
    if (6 < iVar13 + 7U) {
      iVar13 = -(uint)*(byte *)(param_1 + 0x2f2);
      if (6 < iVar13 + 7U) {
        return;
      }
      if (uVar9 == 0) {
        return;
      }
LAB_0039afe6:
      iVar10 = *(int *)(param_1 + 0x28c);
      uVar26 = uVar26 - 0xb;
      goto LAB_0039ab84;
    }
    if (uVar9 == 0) {
      return;
    }
    iVar10 = *(int *)(param_1 + 0x28c);
  }
  uVar22 = iVar13 + 8;
  uVar26 = (ushort)(uVar9 - 0xb);
  if ((uVar9 - 0xb & 0xffff) < 0xfff5) {
    iVar13 = 0;
    iVar25 = iVar10 + 0x4c;
    do {
      iVar11 = iVar13 + 0xb;
      iVar13 = iVar13 + 10;
      HintPreloadData(iVar25);
      *(char *)(iVar25 + -0x4b) = (char)((int)(uint)*(byte *)(iVar25 + -0x4b) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x48) = (char)((int)(uint)*(byte *)(iVar25 + -0x48) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x45) = (char)((int)(uint)*(byte *)(iVar25 + -0x45) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x42) = (char)((int)(uint)*(byte *)(iVar25 + -0x42) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x3f) = (char)((int)(uint)*(byte *)(iVar25 + -0x3f) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x3c) = (char)((int)(uint)*(byte *)(iVar25 + -0x3c) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x39) = (char)((int)(uint)*(byte *)(iVar25 + -0x39) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x36) = (char)((int)(uint)*(byte *)(iVar25 + -0x36) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x33) = (char)((int)(uint)*(byte *)(iVar25 + -0x33) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x30) = (char)((int)(uint)*(byte *)(iVar25 + -0x30) >> (uVar22 & 0xff));
      iVar25 = iVar25 + 0x1e;
    } while (iVar11 < (int)(uVar9 - 9));
  }
  else {
    iVar13 = 0;
  }
  iVar25 = iVar13 * 3 + iVar10;
  do {
    iVar13 = iVar13 + 1;
    *(char *)(iVar25 + 1) = (char)((int)(uint)*(byte *)(iVar25 + 1) >> (uVar22 & 0xff));
    iVar25 = iVar25 + 3;
  } while (iVar13 < (int)uVar9);
  iVar13 = -(uint)*(byte *)(param_1 + 0x2f2);
  if (6 < iVar13 + 7U) {
    return;
  }
LAB_0039ab84:
  uVar22 = iVar13 + 8;
  if (uVar26 < 0xfff5) {
    iVar13 = 0;
    iVar25 = iVar10 + 0x4d;
    do {
      iVar11 = iVar13 + 0xb;
      iVar13 = iVar13 + 10;
      HintPreloadData(iVar25);
      *(char *)(iVar25 + -0x4b) = (char)((int)(uint)*(byte *)(iVar25 + -0x4b) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x48) = (char)((int)(uint)*(byte *)(iVar25 + -0x48) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x45) = (char)((int)(uint)*(byte *)(iVar25 + -0x45) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x42) = (char)((int)(uint)*(byte *)(iVar25 + -0x42) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x3f) = (char)((int)(uint)*(byte *)(iVar25 + -0x3f) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x3c) = (char)((int)(uint)*(byte *)(iVar25 + -0x3c) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x39) = (char)((int)(uint)*(byte *)(iVar25 + -0x39) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x36) = (char)((int)(uint)*(byte *)(iVar25 + -0x36) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x33) = (char)((int)(uint)*(byte *)(iVar25 + -0x33) >> (uVar22 & 0xff));
      *(char *)(iVar25 + -0x30) = (char)((int)(uint)*(byte *)(iVar25 + -0x30) >> (uVar22 & 0xff));
      iVar25 = iVar25 + 0x1e;
    } while (iVar11 < (int)(uVar9 - 9));
  }
  else {
    iVar13 = 0;
  }
  iVar10 = iVar13 * 3 + iVar10;
  do {
    iVar13 = iVar13 + 1;
    *(char *)(iVar10 + 2) = (char)((int)(uint)*(byte *)(iVar10 + 2) >> (uVar22 & 0xff));
    iVar10 = iVar10 + 3;
  } while (iVar13 < (int)uVar9);
  return;
}

