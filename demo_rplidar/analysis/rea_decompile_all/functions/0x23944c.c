// rea decompile_all
// name: FUN_0023944c
// address: 0x23944c
// body: available
// range: 0x23944c-0x2395e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_0023944c(undefined4 *param_1,double *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  double *pdVar4;
  long *plVar5;
  int iVar6;
  float *pfVar7;
  double *pdVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  long local_4c;
  long local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  
  local_44 = 0;
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  FUN_002388d8(&local_44,(param_4[1] - *param_4 >> 5) * (param_3[1] - *param_3 >> 2) * -0x55555555);
  pdVar4 = (double *)param_4[1];
  pdVar8 = (double *)*param_4;
  do {
    if (pdVar8 == pdVar4) {
      *param_1 = local_44;
      param_1[1] = local_40;
      param_1[2] = local_3c;
      return param_1;
    }
    iVar3 = param_3[1];
    if (*param_3 != iVar3) {
      iVar10 = *param_3 + 0x18;
      do {
        if (local_40 == local_3c) {
          FUN_00238db8(&local_44);
        }
        else {
          if (local_40 != (undefined4 *)0x0) {
            *local_40 = 0;
            local_40[1] = 0;
            local_40[2] = 0;
          }
          local_40 = local_40 + 3;
        }
        HintPreloadData(iVar10);
        HintPreloadData(iVar10 + 4);
        FUN_002389f4(local_40 + -3,
                     (*(int *)(iVar10 + -0x14) - *(int *)(iVar10 + -0x18) >> 2) * -0x55555555);
        pfVar9 = *(float **)(iVar10 + -0x14);
        for (pfVar7 = *(float **)(iVar10 + -0x18); pfVar7 != pfVar9; pfVar7 = pfVar7 + 3) {
          while( true ) {
            puVar1 = local_40;
            fVar11 = pfVar7[1];
            fVar13 = *pfVar7;
            dVar12 = *pdVar8;
            lVar2 = lround((param_2[3] - (double)((float)pdVar8[1] + fVar11 + fVar13 * 0.0)) /
                           *param_2 - 0.5);
            local_48 = lround((param_2[2] - (double)((float)dVar12 + fVar11 * 0.0 + fVar13)) /
                              *param_2 - 0.5);
            plVar5 = (long *)puVar1[-2];
            local_4c = lVar2;
            if (plVar5 != (long *)puVar1[-1]) break;
            FUN_00236590(puVar1 + -3,&local_4c);
            pfVar7 = pfVar7 + 3;
            if (pfVar9 == pfVar7) goto LAB_002395b0;
          }
          if (plVar5 != (long *)0x0) {
            *plVar5 = lVar2;
            plVar5[1] = local_48;
            *plVar5 = lVar2;
            plVar5[1] = local_48;
          }
          puVar1[-2] = plVar5 + 2;
        }
LAB_002395b0:
        iVar6 = iVar10 + -0xc;
        iVar10 = iVar10 + 0xc;
      } while (iVar3 != iVar6);
    }
    pdVar8 = pdVar8 + 4;
  } while( true );
}

