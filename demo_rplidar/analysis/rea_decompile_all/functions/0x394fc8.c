// rea decompile_all
// name: FUN_00394fc8
// address: 0x394fc8
// body: available
// range: 0x394fc8-0x3952e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3952d0 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00394fc8(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  uint unaff_r9;
  undefined2 uVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  uVar1 = ((undefined4 *)*param_1)[4];
  if ((uVar1 & 4) == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = 2;
  }
  if ((uVar1 & 2) == 0) {
    if (param_4 == param_5 && param_3 == param_4) {
      bVar13 = false;
    }
    else {
      bVar13 = true;
    }
  }
  else {
    bVar13 = false;
  }
  if (0xff < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(**(undefined4 **)*param_1,"color-map index out of range");
  }
  bVar9 = bVar13;
  if (iVar4 == 2) {
    bVar9 = true;
  }
  if (bVar9) {
    uVar7 = param_6 * 0x101;
    param_3 = (uint)(ushort)(&DAT_00414774)[param_3];
    param_4 = (uint)(ushort)(&DAT_00414774)[param_4];
    param_5 = (uint)(ushort)(&DAT_00414774)[param_5];
    if (bVar13) {
      iVar5 = param_3 * 0x1b38 + param_4 * 0x5b8a + param_5 * 0x93e;
      if (iVar4 == 2) {
        param_3 = iVar5 + 0x4000U >> 0xf;
        uVar10 = (uint)((uVar1 & 0x21) == 0x21);
        param_4 = param_3;
        param_5 = param_3;
        if ((uVar1 & 0x10) == 0) {
          unaff_r9 = 2;
          iVar5 = 0;
          goto LAB_00395064;
        }
      }
      else {
        uVar12 = (iVar5 + 0x80U >> 8) * 0xff + 0x40;
        uVar11 = uVar12 >> 0x16;
        uVar10 = (uint)((uVar1 & 0x21) == 0x21);
        bVar13 = (uVar1 & 0x10) == 0;
        if (bVar13) {
          unaff_r9 = 2;
        }
        param_3 = ((uint)(ushort)(&DAT_00414374)[uVar11] +
                   ((uint)(byte)(&DAT_00414174)[uVar11] * ((uVar12 & 0x3fffff) >> 7) >> 0xc) &
                  0xffff) >> 8;
        iVar5 = 0;
        param_4 = param_3;
        param_5 = param_3;
        if (bVar13) goto LAB_00395168;
      }
    }
    else {
      if (iVar4 == 1) {
        uVar10 = param_3 * 0xff >> 0xf;
        uVar7 = param_4 * 0xff >> 0xf;
        uVar12 = param_5 * 0xff >> 0xf;
        param_6 = param_6 * 0xffff + 0x807f >> 0x10;
        unaff_r9 = (uint)(ushort)(&DAT_00414374)[uVar10];
        param_3 = (unaff_r9 +
                   ((uint)(byte)(&DAT_00414174)[uVar10] * (param_3 * 0x1fe0000 >> 0x11) >> 0xc) &
                  0xffff) >> 8;
        param_5 = ((uint)(ushort)(&DAT_00414374)[uVar12] +
                   ((uint)(byte)(&DAT_00414174)[uVar12] * (param_5 * 0x1fe0000 >> 0x11) >> 0xc) &
                  0xffff) >> 8;
        param_4 = ((uint)(ushort)(&DAT_00414374)[uVar7] +
                   ((uint)(byte)(&DAT_00414174)[uVar7] * (param_4 * 0x1fe0000 >> 0x11) >> 0xc) &
                  0xffff) >> 8;
        goto LAB_00395144;
      }
      uVar10 = (uint)((uVar1 & 0x21) == 0x21);
      if (-1 < (int)(uVar1 << 0x1b)) {
        unaff_r9 = 2;
        iVar5 = 0;
        goto LAB_00395064;
      }
    }
    unaff_r9 = 0;
    iVar5 = 2;
    param_6 = uVar7;
  }
  else {
LAB_00395144:
    bVar13 = (uVar1 & 0x10) == 0;
    if (bVar13) {
      unaff_r9 = 2;
    }
    uVar10 = (uint)((uVar1 & 0x21) == 0x21);
    iVar5 = 0;
    if (!bVar13) {
      unaff_r9 = 0;
      iVar5 = 2;
      uVar7 = param_6;
      goto LAB_00395168;
    }
  }
  uVar7 = param_6;
  if (iVar4 == 2) {
LAB_00395064:
    iVar2 = (uVar1 & 3) + 1;
    iVar4 = iVar2 * param_2 * 2 + param_1[3];
    uVar6 = (undefined2)param_4;
    if (iVar2 != 3) {
      if (iVar2 != 4) {
        if (iVar2 == 2) {
          *(short *)(iVar4 + (uint)((uVar1 & 0x21) != 0x21) * 2) = (short)uVar7;
        }
        if ((uVar7 < 0xffff) && (uVar6 = 0, uVar7 != 0)) {
          uVar6 = (undefined2)
                  (((uint)((ulonglong)(uVar7 * param_4 + 0x7fff) * 0x80008001 >> 0x20) & 0x7fffffff)
                  >> 0xf);
        }
        *(undefined2 *)(iVar4 + uVar10 * 2) = uVar6;
        return;
      }
      if (uVar10 == 0) {
        iVar2 = 6;
      }
      else {
        iVar2 = 0;
      }
      *(short *)(iVar4 + iVar2) = (short)uVar7;
    }
    if (uVar7 < 0xffff) {
      if (uVar7 == 0) {
        uVar3 = 0;
        uVar8 = 0;
        uVar6 = 0;
      }
      else {
        uVar6 = (undefined2)
                (((uint)((ulonglong)(uVar7 * param_4 + 0x7fff) * 0x80008001 >> 0x20) & 0x7fffffff)
                >> 0xf);
        uVar8 = (undefined2)
                (((uint)((ulonglong)(uVar7 * param_5 + 0x7fff) * 0x80008001 >> 0x20) & 0x7fffffff)
                >> 0xf);
        uVar3 = (undefined2)
                (((uint)((ulonglong)(uVar7 * param_3 + 0x7fff) * 0x80008001 >> 0x20) & 0x7fffffff)
                >> 0xf);
      }
    }
    else {
      uVar8 = (undefined2)param_5;
      uVar3 = (undefined2)param_3;
    }
    *(undefined2 *)(iVar4 + (unaff_r9 + uVar10) * 2) = uVar8;
    *(undefined2 *)(iVar4 + (uVar10 + 1) * 2) = uVar6;
    *(undefined2 *)(iVar4 + (iVar5 + uVar10) * 2) = uVar3;
    return;
  }
LAB_00395168:
  iVar2 = (uVar1 & 3) + 1;
  iVar4 = iVar2 * param_2 + param_1[3];
  if (iVar2 != 3) {
    if (iVar2 != 4) {
      if (iVar2 == 2) {
        *(char *)(iVar4 + (uint)((uVar1 & 0x21) != 0x21)) = (char)uVar7;
      }
      *(char *)(iVar4 + uVar10) = (char)param_4;
      return;
    }
    if (uVar10 == 0) {
      iVar2 = 3;
    }
    else {
      iVar2 = 0;
    }
    *(char *)(iVar4 + iVar2) = (char)uVar7;
  }
  *(char *)(unaff_r9 + iVar4 + uVar10) = (char)param_5;
  *(char *)(iVar4 + uVar10 + 1) = (char)param_4;
  *(char *)(iVar5 + iVar4 + uVar10) = (char)param_3;
  return;
}

