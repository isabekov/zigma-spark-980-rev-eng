// rea decompile_all
// name: FUN_000ecb44
// address: 0xecb44
// body: available
// range: 0xecb44-0xecdaf inclusive
// range: 0xecdcc-0xed011 inclusive
// range: 0xed01c-0xed02d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xed022 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ecb44(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_3c;
  float local_38;
  float local_34;
  
  iVar7 = *(int *)(param_1 + 0x7e0);
  if (iVar7 == 1) {
    pvVar10 = *(void **)(param_1 + 0x894);
    *(undefined4 *)(param_1 + 0x894) = 0;
    *(undefined4 *)(param_1 + 0x898) = 0;
    *(undefined4 *)(param_1 + 0x89c) = 0;
    if (pvVar10 != (void *)0x0) {
      operator_delete(pvVar10);
    }
    iVar7 = 100;
    do {
      while( true ) {
        iVar11 = iVar7;
        iVar7 = rand();
        iVar2 = rand();
        iVar3 = rand();
        fVar13 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar14 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        pfVar8 = *(float **)(param_1 + 0x898);
        fVar13 = fVar13 * 4.656613e-10 * 0.007;
        fVar14 = fVar14 * 4.656613e-10 * 0.007;
        fVar12 = fVar12 * 4.656613e-10 * 0.007;
        local_3c = ((fVar13 + fVar13) - 0.007) + 0.0;
        local_38 = ((fVar14 + fVar14) - 0.007) + 0.0;
        local_34 = ((fVar12 + fVar12) - 0.007) - 9.8;
        if (pfVar8 != *(float **)(param_1 + 0x89c)) break;
        FUN_000e7948(param_1 + 0x894,&local_3c);
        iVar7 = iVar11 + -1;
        if (iVar11 + -1 == 0) goto LAB_000eccb8;
      }
      if (pfVar8 != (float *)0x0) {
        *pfVar8 = local_3c;
        pfVar8[1] = local_38;
        pfVar8[2] = local_34;
        *pfVar8 = local_3c;
        pfVar8[1] = local_38;
        pfVar8[2] = local_34;
      }
      *(float **)(param_1 + 0x898) = pfVar8 + 3;
      iVar7 = iVar11 + -1;
    } while (iVar11 + -1 != 0);
LAB_000eccb8:
    iVar11 = iVar11 + -1;
    pvVar10 = *(void **)(param_1 + 0x25e8);
    *(int *)(param_1 + 0x25e8) = iVar11;
    *(int *)(param_1 + 0x25ec) = iVar11;
    *(int *)(param_1 + 0x25f0) = iVar11;
    if (pvVar10 != (void *)0x0) {
      operator_delete(pvVar10);
    }
    iVar7 = 100;
    do {
      while( true ) {
        iVar3 = iVar7;
        iVar7 = rand();
        iVar2 = rand();
        fVar13 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        pfVar8 = *(float **)(param_1 + 0x25ec);
        fVar13 = fVar13 * 4.656613e-10 * 0.008726646;
        fVar12 = fVar12 * 4.656613e-10 * 0.008726646;
        local_3c = ((fVar13 + fVar13) - 0.008726646) + 0.0;
        local_38 = ((fVar12 + fVar12) - 0.008726646) + 0.0;
        if (pfVar8 != *(float **)(param_1 + 0x25f0)) break;
        FUN_000e7874(param_1 + 0x25e8,&local_3c);
        iVar7 = iVar3 + -1;
        if (iVar3 + -1 == 0) goto LAB_000ecd5c;
      }
      if (pfVar8 != (float *)0x0) {
        *pfVar8 = local_3c;
        pfVar8[1] = local_38;
        *pfVar8 = local_3c;
        pfVar8[1] = local_38;
      }
      *(float **)(param_1 + 0x25ec) = pfVar8 + 2;
      iVar7 = iVar3 + -1;
    } while (iVar3 + -1 != 0);
LAB_000ecd5c:
    *(int *)(param_1 + 0x7e0) = iVar3 + -1;
    FUN_0024f8a8(&local_3c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/sensor_fusion/pose_pre_byacc.cpp"
                 ,0x20e);
    poVar4 = (ostream *)FUN_0024ffcc(&local_3c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"acc offset 0",0xc);
    FUN_0024ff84(&local_3c);
  }
  else {
    if (iVar7 == 0) {
      pvVar10 = *(void **)(param_1 + 0x894);
      if ((uint)((*(int *)(param_1 + 0x898) - (int)pvVar10 >> 2) * -0x55555555) < 0xb) {
        *(undefined4 *)(param_1 + 0x7e0) = 1;
      }
      else {
        FUN_000e6128();
        FUN_000e6360(param_1);
        FUN_000ebcfc(param_1);
        FUN_000ec5a0(param_1);
        FUN_000ec5a0(param_1);
        pvVar10 = *(void **)(param_1 + 0x894);
        *(undefined4 *)(param_1 + 0x7e0) = 0xffffffff;
      }
      pvVar1 = *(void **)(param_1 + 0x25e8);
      *(undefined4 *)(param_1 + 0x920) = 0;
      *(undefined4 *)(param_1 + 0x2650) = 0;
      *(undefined4 *)(param_1 + 0x25e8) = 0;
      *(undefined4 *)(param_1 + 0x894) = 0;
      *(undefined4 *)(param_1 + 0x898) = 0;
      *(undefined4 *)(param_1 + 0x89c) = 0;
      *(undefined4 *)(param_1 + 0x25ec) = 0;
      *(undefined4 *)(param_1 + 0x25f0) = 0;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      if (pvVar10 == (void *)0x0) {
        return;
      }
      operator_delete(pvVar10);
      return;
    }
    if ((iVar7 == -1) &&
       (puVar9 = *(undefined4 **)(param_1 + 0x888),
       (*(int *)(param_1 + 0x88c) - (int)puVar9 >> 2) * -0x55555555 == 10)) {
      *(undefined4 *)(param_1 + 0x8a8) = *puVar9;
      *(undefined4 *)(param_1 + 0x8ac) = puVar9[1];
      *(undefined4 *)(param_1 + 0x8b0) = puVar9[2];
      *(undefined4 *)(param_1 + 0x8b4) = puVar9[3];
      *(undefined4 *)(param_1 + 0x8b8) = puVar9[4];
      *(undefined4 *)(param_1 + 0x8bc) = puVar9[5];
      *(undefined4 *)(param_1 + 0x8c0) = puVar9[6];
      *(undefined4 *)(param_1 + 0x8c4) = puVar9[7];
      *(undefined4 *)(param_1 + 0x8c8) = puVar9[8];
      *(undefined4 *)(param_1 + 0x8cc) = puVar9[9];
      *(undefined4 *)(param_1 + 0x8d0) = puVar9[10];
      *(undefined4 *)(param_1 + 0x8d4) = puVar9[0xb];
      *(undefined4 *)(param_1 + 0x8d8) = puVar9[0xc];
      *(undefined4 *)(param_1 + 0x8dc) = puVar9[0xd];
      *(undefined4 *)(param_1 + 0x8e0) = puVar9[0xe];
      *(undefined4 *)(param_1 + 0x8e4) = puVar9[0xf];
      *(undefined4 *)(param_1 + 0x8e8) = puVar9[0x10];
      *(undefined4 *)(param_1 + 0x8ec) = puVar9[0x11];
      *(undefined4 *)(param_1 + 0x8f0) = puVar9[0x12];
      *(undefined4 *)(param_1 + 0x8f4) = puVar9[0x13];
      *(undefined4 *)(param_1 + 0x8f8) = puVar9[0x14];
      *(undefined4 *)(param_1 + 0x8fc) = puVar9[0x15];
      *(undefined4 *)(param_1 + 0x900) = puVar9[0x16];
      puVar5 = *(undefined4 **)(param_1 + 0x25dc);
      *(undefined4 *)(param_1 + 0x904) = puVar9[0x17];
      *(undefined4 *)(param_1 + 0x908) = puVar9[0x18];
      uVar6 = *(int *)(param_1 + 0x25e0) - (int)puVar5 >> 3;
      *(undefined4 *)(param_1 + 0x90c) = puVar9[0x19];
      *(undefined4 *)(param_1 + 0x910) = puVar9[0x1a];
      *(undefined4 *)(param_1 + 0x914) = puVar9[0x1b];
      *(undefined4 *)(param_1 + 0x918) = puVar9[0x1c];
      *(undefined4 *)(param_1 + 0x91c) = puVar9[0x1d];
      if (uVar6 != 0) {
        *(undefined4 *)(param_1 + 0x2600) = *puVar5;
        *(undefined4 *)(param_1 + 0x2604) = puVar5[1];
        if (uVar6 < 2) {
          uVar6 = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x2608) = puVar5[2];
          *(undefined4 *)(param_1 + 0x260c) = puVar5[3];
          if (uVar6 != 2) {
            *(undefined4 *)(param_1 + 0x2610) = puVar5[4];
            *(undefined4 *)(param_1 + 0x2614) = puVar5[5];
            if (uVar6 != 3) {
              *(undefined4 *)(param_1 + 0x2618) = puVar5[6];
              *(undefined4 *)(param_1 + 0x261c) = puVar5[7];
              if (uVar6 != 4) {
                *(undefined4 *)(param_1 + 0x2620) = puVar5[8];
                *(undefined4 *)(param_1 + 0x2624) = puVar5[9];
                if (uVar6 == 5) {
                  uVar6 = 5;
                }
                else {
                  *(undefined4 *)(param_1 + 0x2628) = puVar5[10];
                  *(undefined4 *)(param_1 + 0x262c) = puVar5[0xb];
                  if (uVar6 != 6) {
                    *(undefined4 *)(param_1 + 0x2630) = puVar5[0xc];
                    *(undefined4 *)(param_1 + 0x2634) = puVar5[0xd];
                    if (uVar6 != 7) {
                      *(undefined4 *)(param_1 + 0x2638) = puVar5[0xe];
                      *(undefined4 *)(param_1 + 0x263c) = puVar5[0xf];
                      if (uVar6 != 8) {
                        *(undefined4 *)(param_1 + 0x2640) = puVar5[0x10];
                        *(undefined4 *)(param_1 + 0x2644) = puVar5[0x11];
                        if (uVar6 != 9) {
                          *(undefined4 *)(param_1 + 0x2648) = puVar5[0x12];
                          *(undefined4 *)(param_1 + 0x264c) = puVar5[0x13];
                          FUN_000e9cc4(param_1);
                          FUN_000e9f14(param_1);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",uVar6);
    }
  }
  *(undefined4 *)(param_1 + 0x920) = 0;
  *(undefined4 *)(param_1 + 0x2650) = 0;
  return;
}

