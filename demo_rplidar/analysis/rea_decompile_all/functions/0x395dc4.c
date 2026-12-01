// rea decompile_all
// name: FUN_00395dc4
// address: 0x395dc4
// body: available
// range: 0x395dc4-0x39625b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x395e34 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x396258 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00395dc4(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6
                )

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint unaff_lr;
  uint uVar13;
  bool bVar14;
  
  puVar7 = (undefined4 *)*param_1;
  if ((puVar7[4] & 4) == 0) {
    iVar9 = 1;
  }
  else {
    iVar9 = 2;
  }
  if ((int)(puVar7[4] << 0x1e) < 0) {
    bVar14 = false;
  }
  else if (param_4 == param_5 && param_3 == param_4) {
    bVar14 = false;
  }
  else {
    bVar14 = true;
  }
  if (0xff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(*(undefined4 *)*puVar7,"color-map index out of range");
  }
  if (param_6 == 3) {
    param_6 = param_1[8];
    if (param_6 == 0) {
      iVar3 = *(int *)(*(int *)*puVar7 + 0x424);
      unaff_lr = 0x395f9d;
      iVar11 = FUN_003925cc(iVar3);
      if (iVar11 != 0) {
        if (99999 < iVar3) {
LAB_0039615a:
          param_1[8] = 3;
          unaff_lr = 0x396169;
          uVar4 = FUN_00391ac8(iVar3);
          param_6 = param_1[8];
          param_1[9] = uVar4;
          goto LAB_00395e42;
        }
        if (iVar3 != 0) {
          unaff_lr = 0x396243;
          iVar11 = FUN_003925cc((iVar3 * 0xb + 2) / 5);
          if (iVar11 != 0) goto LAB_0039615a;
        }
        param_1[8] = 1;
        goto LAB_00395f02;
      }
      param_1[8] = 4;
      goto LAB_00395faa;
    }
LAB_00395e42:
    if (param_6 != 3) goto LAB_00395e10;
    uVar4 = param_1[9];
    param_3 = FUN_00392f90(param_3 * 0x101,uVar4);
    param_4 = FUN_00392f90(param_4 * 0x101,uVar4);
    unaff_lr = 0x395e75;
    param_5 = FUN_00392f90(param_5 * 0x101,uVar4);
    bVar1 = bVar14;
    if (iVar9 == 2) {
      bVar1 = true;
    }
    if (!bVar1) {
      uVar2 = param_3 * 0xff >> 0xf;
      unaff_lr = param_4 * 0xff >> 0xf;
      uVar12 = param_5 * 0xff >> 0xf;
      param_3 = ((uint)(ushort)(&DAT_00414374)[uVar2] +
                 ((uint)(byte)(&DAT_00414174)[uVar2] * (param_3 * 0x1fe0000 >> 0x11) >> 0xc) &
                0xffff) >> 8;
      param_4 = ((uint)(ushort)(&DAT_00414374)[unaff_lr] +
                 ((uint)(byte)(&DAT_00414174)[unaff_lr] * (param_4 * 0x1fe0000 >> 0x11) >> 0xc) &
                0xffff) >> 8;
      param_5 = ((uint)(ushort)(&DAT_00414374)[uVar12] +
                 ((uint)(byte)(&DAT_00414174)[uVar12] * (param_5 * 0x1fe0000 >> 0x11) >> 0xc) &
                0xffff) >> 8;
      goto LAB_00395ef2;
    }
    iVar11 = 0xff;
    iVar3 = 0xffff;
    if (bVar14) goto LAB_00395fc2;
LAB_00395f30:
    if (iVar9 == 1) {
      uVar10 = param_3 * 0xff >> 0xf;
      uVar2 = puVar7[4];
      uVar8 = param_4 * 0xff >> 0xf;
      uVar13 = param_5 * 0xff >> 0xf;
      uVar12 = uVar2 & 0x21;
      uVar5 = (uint)(uVar12 == 0x21);
      unaff_lr = uVar2 & 0x10;
      bVar14 = unaff_lr == 0;
      if (bVar14) {
        unaff_lr = 2;
      }
      param_4 = ((uint)(ushort)(&DAT_00414374)[uVar8] +
                 ((uint)(byte)(&DAT_00414174)[uVar8] * (param_4 * 0x1fe0000 >> 0x11) >> 0xc) &
                0xffff) >> 8;
      if (!bVar14) {
        unaff_lr = 0;
      }
      if (bVar14) {
        iVar6 = 0;
      }
      else {
        iVar6 = 2;
      }
      iVar3 = iVar11;
      param_5 = ((uint)(ushort)(&DAT_00414374)[uVar13] +
                 ((uint)(byte)(&DAT_00414174)[uVar13] * (param_5 * 0x1fe0000 >> 0x11) >> 0xc) &
                0xffff) >> 8;
      param_3 = ((uint)(ushort)(&DAT_00414374)[uVar10] +
                 ((uint)(byte)(&DAT_00414174)[uVar10] * (param_3 * 0x1fe0000 >> 0x11) >> 0xc) &
                0xffff) >> 8;
      goto LAB_00395f66;
    }
LAB_00395f38:
    uVar2 = puVar7[4];
    uVar12 = uVar2 & 0x21;
    bVar14 = (uVar2 & 0x10) == 0;
    if (bVar14) {
      unaff_lr = 2;
    }
    uVar5 = (uint)(uVar12 == 0x21);
    iVar6 = 0;
    if (!bVar14) goto LAB_00395f58;
  }
  else {
LAB_00395e10:
    if (param_6 != 4) {
      if (param_6 != 1) {
        if (param_6 != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_00393e54(*(undefined4 *)*puVar7,"bad encoding (internal error)");
        }
        iVar11 = 1;
        iVar3 = 0xff;
        goto joined_r0x00395fc0;
      }
LAB_00395f02:
      bVar1 = bVar14;
      if (iVar9 == 2) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar11 = 0xff;
        iVar3 = 0xffff;
        param_3 = (uint)(ushort)(&DAT_00414774)[param_3];
        param_4 = (uint)(ushort)(&DAT_00414774)[param_4];
        param_5 = (uint)(ushort)(&DAT_00414774)[param_5];
        goto joined_r0x00395fc0;
      }
LAB_00395ef2:
      iVar3 = 0xff;
      goto LAB_00395f38;
    }
LAB_00395faa:
    param_3 = param_3 * 0x101;
    param_4 = param_4 * 0x101;
    param_5 = param_5 * 0x101;
    iVar11 = 0xff;
    iVar3 = 0xffff;
joined_r0x00395fc0:
    if (!bVar14) goto LAB_00395f30;
LAB_00395fc2:
    iVar11 = param_5 * 0x93e + param_3 * 0x1b38 + param_4 * 0x5b8a;
    if (iVar9 == 2) {
      uVar2 = puVar7[4];
      param_4 = iVar11 + 0x4000U >> 0xf;
      uVar12 = uVar2 & 0x21;
      bVar14 = (uVar2 & 0x10) == 0;
      if (bVar14) {
        unaff_lr = 2;
      }
      uVar5 = (uint)(uVar12 == 0x21);
      if (bVar14) {
        iVar6 = 0;
      }
      else {
        unaff_lr = 0;
        iVar6 = 2;
      }
      param_5 = param_4;
      param_3 = param_4;
      goto LAB_00396090;
    }
    uVar2 = puVar7[4];
    uVar12 = uVar2 & 0x21;
    uVar8 = (iVar11 + 0x80U >> 8) * 0xff + 0x40;
    uVar10 = uVar8 >> 0x16;
    uVar5 = (uint)(uVar12 == 0x21);
    bVar14 = (uVar2 & 0x10) == 0;
    if (bVar14) {
      unaff_lr = 2;
    }
    param_4 = ((uint)(ushort)(&DAT_00414374)[uVar10] +
               ((uint)(byte)(&DAT_00414174)[uVar10] * ((uVar8 & 0x3fffff) >> 7) >> 0xc) & 0xffff) >>
              8;
    iVar6 = 0;
    param_5 = param_4;
    param_3 = param_4;
    if (bVar14) goto LAB_00395f66;
LAB_00395f58:
    unaff_lr = 0;
    iVar6 = 2;
  }
  if (iVar9 == 2) {
LAB_00396090:
    iVar9 = (uVar2 & 3) + 1;
    iVar11 = iVar9 * param_2 * 2 + param_1[3];
    if (iVar9 != 3) {
      if (iVar9 != 4) {
        if (iVar9 == 2) {
          *(short *)(iVar11 + (uint)(uVar12 != 0x21) * 2) = (short)iVar3;
        }
        if (iVar3 != 0xffff) {
          iVar9 = -0x7fff7fff;
          param_4 = (param_4 * iVar3 + 0x7fff) / 0xffff;
        }
        *(short *)(iVar11 + uVar5 * 2) = (short)param_4;
        return iVar9;
      }
      if (uVar5 == 0) {
        iVar9 = 6;
      }
      else {
        iVar9 = 0;
      }
      *(short *)(iVar11 + iVar9) = (short)iVar3;
    }
    iVar9 = 0xffff;
    if (iVar3 != 0xffff) {
      param_5 = (iVar3 * param_5 + 0x7fff) / 0xffff;
      param_3 = iVar3 * param_3 + 0x7fff;
      param_4 = (param_4 * iVar3 + 0x7fff) / 0xffff;
      iVar9 = param_3 * -0x7fff7fff;
      param_3 = param_3 / 0xffff;
    }
    *(short *)(iVar11 + (unaff_lr + uVar5) * 2) = (short)param_5;
    *(short *)(iVar11 + (uVar5 + 1) * 2) = (short)param_4;
    *(short *)(iVar11 + (iVar6 + uVar5) * 2) = (short)param_3;
    return iVar9;
  }
LAB_00395f66:
  iVar9 = (uVar2 & 3) + 1;
  iVar11 = iVar9 * param_2 + param_1[3];
  if (iVar9 != 3) {
    if (iVar9 != 4) {
      if (iVar9 == 2) {
        *(char *)(iVar11 + (uint)(uVar12 != 0x21)) = (char)iVar3;
      }
      *(char *)(iVar11 + uVar5) = (char)param_4;
      return iVar9;
    }
    if (uVar5 == 0) {
      iVar9 = 3;
    }
    else {
      iVar9 = 0;
    }
    *(char *)(iVar11 + iVar9) = (char)iVar3;
  }
  iVar11 = iVar11 + uVar5;
  *(char *)(iVar11 + unaff_lr) = (char)param_5;
  *(char *)(iVar11 + 1) = (char)param_4;
  *(char *)(iVar11 + iVar6) = (char)param_3;
  return iVar9;
}

