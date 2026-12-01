// rea decompile_all
// name: FUN_00103988
// address: 0x103988
// body: available
// range: 0x103988-0x103b51 inclusive
// range: 0x103b5e-0x103b65 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x103b62 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00103988(int *param_1,undefined4 param_2,int *param_3,float *param_4,int *param_5,
                  int *param_6,int *param_7,int *param_8)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *__src;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  size_t __n;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int local_40;
  int local_38;
  
  fVar15 = (float)param_3[0xf];
  fVar14 = *param_4;
  fVar13 = param_4[3];
  fVar16 = (float)VectorSignedToFloat(param_3[0xe] + -1,(byte)(in_fpscr >> 0x16) & 3);
  iVar6 = param_3[0xd];
  fVar17 = (float)VectorSignedToFloat((int)(fVar16 - (float)param_3[0xc]),
                                      (byte)(in_fpscr >> 0x16) & 3);
  iVar7 = *param_3;
  fVar16 = (float)VectorSignedToFloat((int)(float)param_3[0xb],(byte)(in_fpscr >> 0x16) & 3);
  local_38 = (int)(-param_4[1] / fVar15 + fVar17);
  *param_5 = (int)(param_4[2] / fVar15);
  *param_6 = (int)(fVar13 / fVar15);
  *param_7 = (int)(fVar14 / fVar15 + fVar16);
  *param_8 = local_38;
  iVar9 = *param_5;
  iVar3 = *param_6;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar10 = iVar9 * iVar3;
  if (uVar10 != 0) {
    pvVar2 = operator_new(uVar10);
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    local_38 = *param_8;
    iVar3 = *param_6;
    param_1[2] = (int)(uVar10 + (int)pvVar2);
    *param_1 = (int)pvVar2;
    param_1[1] = (int)pvVar2;
  }
  iVar3 = iVar3 + local_38;
  if (local_38 < iVar3) {
    iVar9 = *param_7;
    local_40 = iVar6 * local_38;
    iVar8 = *param_5 + iVar9;
    do {
      if (iVar9 < iVar8) {
        iVar4 = param_1[1];
        iVar3 = iVar9;
        pbVar11 = (byte *)(local_40 + iVar9 + iVar7);
        do {
          while( true ) {
            bVar1 = *pbVar11;
            if (param_1[2] != iVar4) break;
            uVar10 = iVar4 - *param_1;
            if (uVar10 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("vector::_M_emplace_back_aux");
            }
            uVar12 = 1;
            if ((uVar10 != 0) && (uVar12 = uVar10 * 2, CARRY4(uVar10,uVar10))) {
              uVar12 = 0xffffffff;
            }
            pvVar2 = operator_new(uVar12);
            __src = (void *)*param_1;
            __n = param_1[1] - (int)__src;
            if ((int)pvVar2 + __n != 0) {
              *(bool *)((int)pvVar2 + __n) = bVar1 < 0x81;
            }
            if (__n == 0) {
              iVar4 = (int)pvVar2 + 1;
              if (__src != (void *)0x0) goto LAB_00103ad2;
            }
            else {
              memmove(pvVar2,__src,__n);
              iVar4 = (int)pvVar2 + __n + 1;
LAB_00103ad2:
              operator_delete(__src);
            }
            iVar9 = *param_7;
            iVar3 = iVar3 + 1;
            iVar8 = *param_5;
            *param_1 = (int)pvVar2;
            iVar8 = iVar8 + iVar9;
            param_1[1] = iVar4;
            param_1[2] = (int)pvVar2 + uVar12;
            pbVar11 = pbVar11 + 1;
            if (iVar8 <= iVar3) goto LAB_00103af6;
          }
          iVar5 = 0;
          if (iVar4 != 0) {
            *(bool *)iVar4 = bVar1 < 0x81;
            iVar9 = *param_7;
            iVar5 = param_1[1];
            iVar8 = *param_5 + iVar9;
          }
          iVar3 = iVar3 + 1;
          iVar4 = iVar5 + 1;
          param_1[1] = iVar4;
          pbVar11 = pbVar11 + 1;
        } while (iVar3 < iVar8);
LAB_00103af6:
        iVar3 = *param_6 + *param_8;
      }
      local_38 = local_38 + 1;
      local_40 = local_40 + iVar6;
    } while (local_38 < iVar3);
  }
  return param_1;
}

