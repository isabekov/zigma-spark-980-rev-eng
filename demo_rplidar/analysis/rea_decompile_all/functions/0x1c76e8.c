// rea decompile_all
// name: FUN_001c76e8
// address: 0x1c76e8
// body: available
// range: 0x1c76e8-0x1c7a11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c7a0e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c76e8(int *param_1,int *param_2)

{
  double *pdVar1;
  double *__s;
  double *__s_00;
  double *__dest;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  uint *puVar6;
  int iVar7;
  double *pdVar8;
  uint uVar9;
  double *pdVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double *local_3c;
  
  if ((*(uint *)param_1[6] & 0x8000000) != 0) {
    return (int)*(undefined8 *)(*param_1 + 0xd8);
  }
  __s = operator_new(0x28);
  memset(__s,0,0x28);
  __s_00 = operator_new(0x28);
  memset(__s_00,0,0x28);
  uVar9 = param_2[1] - *param_2;
  if ((int)uVar9 >> 3 == 0) {
    local_3c = (double *)&DAT_00000028;
    pdVar10 = (double *)&DAT_00000008;
    __dest = (double *)0x0;
  }
  else {
    if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar9);
    pdVar10 = __dest + 1;
    local_3c = __dest + 5;
    uVar9 = param_2[1] - *param_2;
    if ((int)uVar9 >> 3 != 0) {
      memmove(__dest,(void *)*param_2,uVar9);
    }
  }
  pdVar8 = (double *)((int)__dest + uVar9);
  if (pdVar8 != __dest) {
    FUN_001c7520(__dest);
    if ((int)uVar9 < 0x88) {
      if (pdVar8 != pdVar10) {
        uVar9 = (int)pdVar10 - (int)__dest;
        iVar7 = 0;
        pdVar2 = pdVar10;
        dVar17 = *__dest;
        do {
          dVar19 = *pdVar2;
          pdVar3 = pdVar2 + 1;
          HintPreloadData(pdVar2 + 5);
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar19 < dVar17) {
            if (uVar9 >> 3 != 0) {
              memmove((undefined1 *)((int)pdVar2 + iVar7),__dest,uVar9);
            }
            *__dest = dVar19;
          }
          else {
            dVar17 = pdVar2[-1];
            if (dVar19 < dVar17) {
              pdVar5 = pdVar3;
              pdVar4 = pdVar2;
              while( true ) {
                pdVar2 = pdVar4 + -1;
                pdVar5 = pdVar5 + -1;
                *pdVar5 = dVar17;
                dVar17 = pdVar4[-2];
                if (dVar17 <= dVar19) break;
                pdVar4 = pdVar2;
              }
            }
            *pdVar2 = dVar19;
            dVar19 = *__dest;
          }
          uVar9 = uVar9 + 8;
          iVar7 = iVar7 + -8;
          pdVar2 = pdVar3;
          dVar17 = dVar19;
        } while (pdVar3 != pdVar8);
      }
    }
    else {
      uVar9 = (int)pdVar10 - (int)__dest;
      iVar7 = 0;
      pdVar2 = pdVar10;
      do {
        pdVar3 = pdVar2;
        dVar17 = *pdVar3;
        pdVar2 = pdVar3 + 1;
        HintPreloadData(pdVar3 + 5);
        in_fpscr = in_fpscr & 0xfffffff;
        if (dVar17 < *__dest) {
          if (uVar9 >> 3 != 0) {
            memmove((undefined1 *)((int)pdVar3 + iVar7),__dest,uVar9);
          }
          *__dest = dVar17;
        }
        else {
          dVar19 = pdVar3[-1];
          if (dVar19 <= dVar17) {
            pdVar5 = pdVar3;
          }
          else {
            pdVar4 = pdVar2;
            pdVar1 = pdVar3;
            while( true ) {
              pdVar4 = pdVar4 + -1;
              *pdVar4 = dVar19;
              dVar19 = pdVar1[-2];
              pdVar5 = pdVar1 + -1;
              if (dVar19 <= dVar17) break;
              pdVar1 = pdVar1 + -1;
            }
          }
          *pdVar5 = dVar17;
        }
        uVar9 = uVar9 + 8;
        iVar7 = iVar7 + -8;
      } while (pdVar2 != __dest + 0x10);
      while (pdVar2 != pdVar8) {
        while( true ) {
          dVar17 = *pdVar2;
          pdVar5 = pdVar2 + 1;
          dVar19 = *pdVar3;
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar19 <= dVar17) break;
          pdVar2 = pdVar5;
          pdVar4 = pdVar3;
          while( true ) {
            pdVar2 = pdVar2 + -1;
            *pdVar2 = dVar19;
            dVar19 = pdVar4[-1];
            if (dVar19 <= dVar17) break;
            pdVar4 = pdVar4 + -1;
          }
          *pdVar4 = dVar17;
          pdVar3 = pdVar3 + 1;
          pdVar2 = pdVar5;
          if (pdVar8 == pdVar5) goto LAB_001c77fe;
        }
        *pdVar2 = dVar17;
        pdVar3 = pdVar3 + 1;
        pdVar2 = pdVar5;
      }
    }
  }
LAB_001c77fe:
  memcpy(__s,__dest,((int)local_3c - (int)pdVar10 & 0xfffffff8U) + 8);
  dVar11 = pdVar8[-1];
  dVar17 = pdVar8[-2];
  dVar14 = __s[1];
  dVar19 = pdVar8[-3];
  puVar6 = (uint *)param_1[6];
  dVar16 = __s[2];
  dVar20 = (double)VectorSignedToFloat((int)(longlong)(dVar11 + 0.0),(byte)(in_fpscr >> 0x16) & 3);
  dVar18 = (double)VectorSignedToFloat((int)(longlong)(*__s + 0.0),(byte)(in_fpscr >> 0x16) & 3);
  uVar9 = *puVar6;
  __s_00[2] = dVar19;
  dVar13 = pdVar8[-4];
  dVar12 = __s[3];
  __s_00[3] = dVar13;
  dVar15 = pdVar8[-5];
  dVar20 = (double)VectorSignedToFloat((int)(longlong)(dVar20 + dVar17),(byte)(in_fpscr >> 0x16) & 3
                                      );
  dVar14 = (double)VectorSignedToFloat((int)(longlong)(dVar18 + dVar14),(byte)(in_fpscr >> 0x16) & 3
                                      );
  *__s_00 = dVar11;
  dVar11 = __s[4];
  __s_00[4] = dVar15;
  iVar7 = *param_1;
  __s_00[1] = dVar17;
  dVar17 = (double)VectorSignedToFloat((int)(longlong)(dVar20 + dVar19),(byte)(in_fpscr >> 0x16) & 3
                                      );
  dVar19 = (double)VectorSignedToFloat((int)(longlong)(dVar14 + dVar16),(byte)(in_fpscr >> 0x16) & 3
                                      );
  *puVar6 = uVar9 | 0x8000000;
  dVar17 = (double)VectorSignedToFloat((int)(longlong)(dVar17 + dVar13),(byte)(in_fpscr >> 0x16) & 3
                                      );
  dVar19 = (double)VectorSignedToFloat((int)(longlong)(dVar19 + dVar12),(byte)(in_fpscr >> 0x16) & 3
                                      );
  dVar17 = (double)VectorSignedToFloat((int)(longlong)(dVar17 + dVar15),(byte)(in_fpscr >> 0x16) & 3
                                      );
  dVar19 = (double)VectorSignedToFloat((int)(longlong)(dVar19 + dVar11),(byte)(in_fpscr >> 0x16) & 3
                                      );
  dVar17 = (dVar17 / 5.0) / (dVar19 / 5.0);
  *(double *)(iVar7 + 0xd8) = dVar17;
  operator_delete(__dest);
  operator_delete(__s_00);
  operator_delete(__s);
  return SUB84(dVar17,0);
}

