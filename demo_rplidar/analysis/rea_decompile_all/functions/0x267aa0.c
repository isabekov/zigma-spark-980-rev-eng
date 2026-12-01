// rea decompile_all
// name: FUN_00267aa0
// address: 0x267aa0
// body: available
// range: 0x267aa0-0x267abf inclusive
// range: 0x267bc0-0x267e49 inclusive
// range: 0x267f42-0x26845b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x268040 to 0x2675cc FUN_002675cc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26824a to 0x2675cc FUN_002675cc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26825e to 0x2675cc FUN_002675cc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x268424 to 0x26779c FUN_0026779c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26843c to 0x26779c FUN_0026779c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x268446 to 0x26779c FUN_0026779c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x268450 to 0x26779c FUN_0026779c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x268458 to 0x26779c FUN_0026779c (exter
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


uint FUN_00267aa0(uint *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_30 [7];
  undefined1 auStack_29 [5];
  
  uVar8 = *param_1;
  *(undefined4 *)(param_1[0xf] + 4) = 0;
  do {
    switch(uVar8) {
    default:
      if (-1 < (int)((uint)(byte)(&DAT_003edef1)[uVar8] << 0x1f)) {
        piVar1 = (int *)param_1[0xe];
        iVar5 = *piVar1;
        *piVar1 = iVar5 + -1;
        if (iVar5 == 0) {
          uVar2 = FUN_00264cc4();
        }
        else {
          pbVar6 = (byte *)piVar1[1];
          piVar1[1] = (int)(pbVar6 + 1);
          uVar2 = (uint)*pbVar6;
        }
        *param_1 = uVar2;
        return uVar8;
      }
      do {
        FUN_0026762c(param_1,uVar8);
        piVar1 = (int *)param_1[0xe];
        iVar5 = *piVar1;
        *piVar1 = iVar5 + -1;
        if (iVar5 == 0) {
          uVar8 = FUN_00264cc4();
        }
        else {
          pbVar6 = (byte *)piVar1[1];
          piVar1[1] = (int)(pbVar6 + 1);
          uVar8 = (uint)*pbVar6;
        }
        *param_1 = uVar8;
      } while (((&DAT_003edef1)[uVar8] & 3) != 0);
      iVar5 = FUN_0026792c(param_1,*(undefined4 *)param_1[0xf],((undefined4 *)param_1[0xf])[1]);
      *param_2 = iVar5;
      if ((*(char *)(iVar5 + 4) == '\x04') && (*(byte *)(iVar5 + 6) != 0)) {
        return *(byte *)(iVar5 + 6) + 0x100;
      }
      return 0x124;
    case 9:
    case 0xb:
    case 0xc:
    case 0x20:
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        uVar8 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar8 = (uint)*pbVar6;
      }
      *param_1 = uVar8;
      break;
    case 10:
    case 0xd:
      FUN_00267728(param_1);
      uVar8 = *param_1;
      break;
    case 0x22:
    case 0x27:
      FUN_0026762c(param_1,uVar8);
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        uVar2 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar2 = (uint)*pbVar6;
      }
      *param_1 = uVar2;
      goto LAB_00267e00;
    case 0x2d:
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        uVar2 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar2 = (uint)*pbVar6;
      }
      *param_1 = uVar2;
      if (uVar2 != 0x2d) {
        return uVar8;
      }
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        uVar8 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar8 = (uint)*pbVar6;
      }
      *param_1 = uVar8;
      if (uVar8 == 0x5b) {
        iVar5 = FUN_0026767c(param_1);
        *(undefined4 *)(param_1[0xf] + 4) = 0;
        if (iVar5 < 0) {
          uVar8 = *param_1;
          goto LAB_00267c52;
        }
        FUN_00267984(param_1,0);
        uVar8 = *param_1;
        *(undefined4 *)(param_1[0xf] + 4) = 0;
      }
      else {
LAB_00267c52:
        if (uVar8 != 0xffffffff && (uVar8 != 10 && uVar8 != 0xd)) {
          do {
            piVar1 = (int *)param_1[0xe];
            iVar5 = *piVar1;
            *piVar1 = iVar5 + -1;
            if (iVar5 == 0) {
              uVar8 = FUN_00264cc4();
            }
            else {
              pbVar6 = (byte *)piVar1[1];
              piVar1[1] = (int)(pbVar6 + 1);
              uVar8 = (uint)*pbVar6;
            }
            *param_1 = uVar8;
          } while (uVar8 != 0xffffffff && (uVar8 != 10 && uVar8 != 0xd));
        }
      }
      break;
    case 0x2e:
      FUN_0026762c(param_1,0x2e);
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        uVar2 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar2 = (uint)*pbVar6;
      }
      *param_1 = uVar2;
      if (uVar2 == 0x2e) {
        iVar5 = FUN_00267514(param_1,param_1 + 0xe);
        if (iVar5 != 0) {
          if (*param_1 != 0x2e) {
            return 0x118;
          }
          iVar5 = FUN_00267514(param_1,param_1 + 0xe);
          if (iVar5 == 0) {
            return 0x118;
          }
          return 0x119;
        }
        uVar2 = *param_1;
      }
      if (-1 < (int)((uint)(byte)(&DAT_003edef1)[uVar2] << 0x1e)) {
        return uVar8;
      }
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      uVar8 = FUN_00267820(param_1,param_2);
      return uVar8;
    case 0x2f:
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        uVar2 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar2 = (uint)*pbVar6;
      }
      *param_1 = uVar2;
      if (uVar2 != 0x2f) {
        return uVar8;
      }
      iVar5 = FUN_00267514(param_1,param_1 + 0xe);
      if (iVar5 == 0) {
        return 0x2f;
      }
      return 0x117;
    case 0x3a:
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        uVar2 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar2 = (uint)*pbVar6;
      }
      *param_1 = uVar2;
      if (uVar2 != 0x3a) {
        return uVar8;
      }
      iVar5 = FUN_00267514(param_1,param_1 + 0xe);
      if (iVar5 == 0) {
        return 0x3a;
      }
      return 0x120;
    case 0x3c:
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        uVar2 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar2 = (uint)*pbVar6;
      }
      *param_1 = uVar2;
      if (uVar2 == 0x3d) {
        iVar5 = FUN_00267514(param_1,param_1 + 0xe);
        if (iVar5 != 0) {
          return 0x11c;
        }
        uVar2 = *param_1;
      }
      if (uVar2 != 0x3c) {
        return uVar8;
      }
      iVar5 = FUN_00267514(param_1,param_1 + 0xe);
      if (iVar5 == 0) {
        return 0x3c;
      }
      return 0x11e;
    case 0x3d:
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        uVar2 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar2 = (uint)*pbVar6;
      }
      *param_1 = uVar2;
      if (uVar2 != 0x3d) {
        return uVar8;
      }
      iVar5 = FUN_00267514(param_1,param_1 + 0xe);
      if (iVar5 == 0) {
        return uVar8;
      }
      return 0x11a;
    case 0x3e:
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        uVar2 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar2 = (uint)*pbVar6;
      }
      *param_1 = uVar2;
      if ((uVar2 == 0x3d) && (iVar5 = FUN_00267514(param_1,param_1 + 0xe), iVar5 != 0)) {
        return 0x11b;
      }
      if (*param_1 != 0x3e) {
        return uVar8;
      }
      iVar5 = FUN_00267514(param_1,param_1 + 0xe);
      if (iVar5 == 0) {
        return 0x3e;
      }
      return 0x11f;
    case 0x5b:
      iVar5 = FUN_0026767c(param_1);
      if (-1 < iVar5) {
        FUN_00267984(param_1,param_2);
        return 0x125;
      }
      if (iVar5 != -1) {
                    /* WARNING: Subroutine does not return */
        FUN_002675cc(param_1,"invalid long string delimiter",0x125);
      }
      return uVar8;
    case 0x7e:
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        uVar2 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar2 = (uint)*pbVar6;
      }
      *param_1 = uVar2;
      if (uVar2 != 0x3d) {
        return uVar8;
      }
      iVar5 = FUN_00267514(param_1,param_1 + 0xe);
      if (iVar5 == 0) {
        return uVar8;
      }
      return 0x11d;
    case 0xffffffff:
      return 0x121;
    }
  } while( true );
LAB_00267e00:
  if (uVar8 == uVar2) {
    FUN_0026762c(param_1,uVar8);
    piVar1 = (int *)param_1[0xe];
    iVar5 = *piVar1;
    *piVar1 = iVar5 + -1;
    if (iVar5 == 0) {
      uVar8 = FUN_00264cc4();
    }
    else {
      pbVar6 = (byte *)piVar1[1];
      piVar1[1] = (int)(pbVar6 + 1);
      uVar8 = (uint)*pbVar6;
    }
    *param_1 = uVar8;
    iVar5 = FUN_0026792c(param_1,*(int *)param_1[0xf] + 1,((int *)param_1[0xf])[1] + -2);
    *param_2 = iVar5;
    return 0x125;
  }
  if (uVar2 == 10) {
LAB_00268240:
                    /* WARNING: Subroutine does not return */
    FUN_002675cc(param_1,"unfinished string",0x125);
  }
  if (10 < (int)uVar2) {
    if (uVar2 == 0xd) goto LAB_00268240;
    if (uVar2 != 0x5c) goto LAB_00268044;
    FUN_0026762c(param_1);
    piVar1 = (int *)param_1[0xe];
    iVar5 = *piVar1;
    *piVar1 = iVar5 + -1;
    if (iVar5 == 0) {
      uVar2 = FUN_00264cc4();
    }
    else {
      pbVar6 = (byte *)piVar1[1];
      piVar1[1] = (int)(pbVar6 + 1);
      uVar2 = (uint)*pbVar6;
    }
    *param_1 = uVar2;
    uVar9 = uVar2;
    switch(uVar2) {
    default:
      if (-1 < (int)((uint)(byte)(&DAT_003edef1)[uVar2] << 0x1e)) {
                    /* WARNING: Subroutine does not return */
        FUN_0026779c(param_1,"invalid escape sequence");
      }
      iVar5 = 0;
      uVar9 = 0;
      do {
        FUN_0026762c(param_1,uVar2);
        piVar1 = (int *)param_1[0xe];
        uVar9 = (uVar2 + uVar9 * 10) - 0x30;
        iVar4 = *piVar1;
        *piVar1 = iVar4 + -1;
        if (iVar4 == 0) {
          uVar2 = FUN_00264cc4();
        }
        else {
          pbVar6 = (byte *)piVar1[1];
          piVar1[1] = (int)(pbVar6 + 1);
          uVar2 = (uint)*pbVar6;
        }
        iVar5 = iVar5 + 1;
        *param_1 = uVar2;
      } while ((iVar5 != 3) && ((int)((uint)(byte)(&DAT_003edef1)[uVar2] << 0x1e) < 0));
      if (0xff < (int)uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_0026779c(param_1,"decimal escape too large");
      }
      uVar3 = param_1[0xf];
      iVar5 = *(int *)(uVar3 + 4) - iVar5;
      *(int *)(uVar3 + 4) = iVar5;
      goto LAB_0026808c;
    case 10:
    case 0xd:
      uVar9 = 10;
      FUN_00267728(param_1);
      uVar3 = param_1[0xf];
      iVar5 = *(int *)(uVar3 + 4);
      goto LAB_0026808c;
    case 0x22:
    case 0x27:
    case 0x5c:
      break;
    case 0x61:
      uVar9 = 7;
      break;
    case 0x62:
      uVar9 = 8;
      break;
    case 0x66:
      uVar9 = 0xc;
      break;
    case 0x6e:
      uVar9 = 10;
      break;
    case 0x72:
      uVar9 = 0xd;
      break;
    case 0x74:
      uVar9 = 9;
      break;
    case 0x75:
      FUN_0026762c(param_1,0x75);
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *piVar1 = iVar5 + -1;
      if (iVar5 == 0) {
        uVar2 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar2 = (uint)*pbVar6;
      }
      *param_1 = uVar2;
      if (uVar2 != 0x7b) {
                    /* WARNING: Subroutine does not return */
        FUN_0026779c(param_1,"missing \'{\'");
      }
      uVar2 = FUN_002677d4();
      iVar5 = 4;
      while( true ) {
        FUN_0026762c(param_1,*param_1);
        piVar1 = (int *)param_1[0xe];
        iVar4 = *piVar1;
        *piVar1 = iVar4 + -1;
        if (iVar4 == 0) {
          uVar9 = FUN_00264cc4();
        }
        else {
          pbVar6 = (byte *)piVar1[1];
          piVar1[1] = (int)(pbVar6 + 1);
          uVar9 = (uint)*pbVar6;
        }
        *param_1 = uVar9;
        if (-1 < (int)((uint)(byte)(&DAT_003edef1)[uVar9] << 0x1b)) break;
        iVar5 = iVar5 + 1;
        iVar4 = FUN_0025e9d8();
        uVar2 = uVar2 * 0x10 + iVar4;
        if (0x10ffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_0026779c(param_1,"UTF-8 value too large");
        }
      }
      if (uVar9 != 0x7d) {
                    /* WARNING: Subroutine does not return */
        FUN_0026779c(param_1,"missing \'}\'");
      }
      piVar1 = (int *)param_1[0xe];
      iVar4 = *piVar1;
      *piVar1 = iVar4 + -1;
      if (iVar4 == 0) {
        uVar9 = FUN_00264cc4();
      }
      else {
        pbVar6 = (byte *)piVar1[1];
        piVar1[1] = (int)(pbVar6 + 1);
        uVar9 = (uint)*pbVar6;
      }
      *param_1 = uVar9;
      *(int *)(param_1[0xf] + 4) = *(int *)(param_1[0xf] + 4) - iVar5;
      iVar5 = FUN_0025ec14(auStack_30,uVar2);
      if (0 < iVar5) {
        puVar7 = auStack_30 + (7 - iVar5);
        do {
          puVar7 = puVar7 + 1;
          FUN_0026762c(param_1,*puVar7);
        } while (auStack_29 != puVar7);
      }
      goto LAB_00268098;
    case 0x76:
      uVar9 = 0xb;
      break;
    case 0x78:
      iVar5 = FUN_002677d4(param_1);
      iVar4 = FUN_002677d4(param_1);
      uVar9 = iVar5 * 0x10 + iVar4;
      *(int *)(param_1[0xf] + 4) = *(int *)(param_1[0xf] + 4) + -2;
      break;
    case 0x7a:
      piVar1 = (int *)param_1[0xe];
      iVar5 = *piVar1;
      *(int *)(param_1[0xf] + 4) = *(int *)(param_1[0xf] + 4) + -1;
      *piVar1 = iVar5 + -1;
      if (iVar5 != 0) goto LAB_002680c6;
      do {
        uVar2 = FUN_00264cc4();
        while( true ) {
          *param_1 = uVar2;
          while( true ) {
            if (-1 < (int)((uint)(byte)(&DAT_003edef1)[uVar2] << 0x1c)) goto LAB_00267e00;
            if (uVar2 != 0xd && uVar2 != 10) break;
            FUN_00267728(param_1);
            uVar2 = *param_1;
          }
          piVar1 = (int *)param_1[0xe];
          iVar5 = *piVar1;
          *piVar1 = iVar5 + -1;
          if (iVar5 == 0) break;
LAB_002680c6:
          pbVar6 = (byte *)piVar1[1];
          piVar1[1] = (int)(pbVar6 + 1);
          uVar2 = (uint)*pbVar6;
        }
      } while( true );
    case 0xffffffff:
      goto switchD_00267e46_caseD_ffffffff;
    }
    piVar1 = (int *)param_1[0xe];
    iVar5 = *piVar1;
    *piVar1 = iVar5 + -1;
    if (iVar5 == 0) {
      uVar2 = FUN_00264cc4();
    }
    else {
      pbVar6 = (byte *)piVar1[1];
      piVar1[1] = (int)(pbVar6 + 1);
      uVar2 = (uint)*pbVar6;
    }
    uVar3 = param_1[0xf];
    *param_1 = uVar2;
    iVar5 = *(int *)(uVar3 + 4);
LAB_0026808c:
    *(int *)(uVar3 + 4) = iVar5 + -1;
    FUN_0026762c(param_1,uVar9);
LAB_00268098:
    uVar2 = *param_1;
    goto LAB_00267e00;
  }
  if (uVar2 == 0xffffffff) {
switchD_00267e46_caseD_ffffffff:
                    /* WARNING: Subroutine does not return */
    FUN_002675cc(param_1,"unfinished string",0x121);
  }
LAB_00268044:
  FUN_0026762c(param_1);
  piVar1 = (int *)param_1[0xe];
  iVar5 = *piVar1;
  *piVar1 = iVar5 + -1;
  if (iVar5 == 0) {
    uVar2 = FUN_00264cc4();
  }
  else {
    pbVar6 = (byte *)piVar1[1];
    piVar1[1] = (int)(pbVar6 + 1);
    uVar2 = (uint)*pbVar6;
  }
  *param_1 = uVar2;
  goto LAB_00267e00;
}

