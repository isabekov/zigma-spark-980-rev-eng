// rea decompile_all
// name: FUN_00239614
// address: 0x239614
// body: available
// range: 0x239614-0x239785 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_00239614(undefined4 *param_1,double *param_2,int *param_3,float *param_4)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long local_4c;
  long local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  
  local_44 = 0;
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  FUN_002388d8(&local_44,(param_3[1] - *param_3 >> 2) * -0x55555555);
  iVar3 = param_3[1];
  if (*param_3 != iVar3) {
    iVar8 = *param_3 + 0x18;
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
      HintPreloadData(iVar8);
      HintPreloadData(iVar8 + 4);
      FUN_002389f4(local_40 + -3,
                   (*(int *)(iVar8 + -0x14) - *(int *)(iVar8 + -0x18) >> 2) * -0x55555555);
      pfVar7 = *(float **)(iVar8 + -0x14);
      for (pfVar6 = *(float **)(iVar8 + -0x18); pfVar6 != pfVar7; pfVar6 = pfVar6 + 3) {
        while( true ) {
          puVar1 = local_40;
          fVar10 = pfVar6[1];
          fVar11 = *pfVar6;
          fVar9 = *param_4;
          lVar2 = lround((param_2[3] - (double)(fVar10 + param_4[1] + fVar11 * 0.0)) / *param_2 -
                         0.5);
          local_48 = lround((param_2[2] - (double)(fVar9 + fVar10 * 0.0 + fVar11)) / *param_2 - 0.5)
          ;
          plVar4 = (long *)puVar1[-2];
          local_4c = lVar2;
          if (plVar4 != (long *)puVar1[-1]) break;
          FUN_00236590(puVar1 + -3,&local_4c);
          pfVar6 = pfVar6 + 3;
          if (pfVar7 == pfVar6) goto LAB_00239756;
        }
        if (plVar4 != (long *)0x0) {
          *plVar4 = lVar2;
          plVar4[1] = local_48;
          *plVar4 = lVar2;
          plVar4[1] = local_48;
        }
        puVar1[-2] = plVar4 + 2;
      }
LAB_00239756:
      iVar5 = iVar8 + -0xc;
      iVar8 = iVar8 + 0xc;
    } while (iVar3 != iVar5);
  }
  *param_1 = local_44;
  param_1[1] = local_40;
  param_1[2] = local_3c;
  return param_1;
}

