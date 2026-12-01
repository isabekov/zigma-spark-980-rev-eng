// rea decompile_all
// name: FUN_001a0820
// address: 0x1a0820
// body: available
// range: 0x1a0820-0x1a0a79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a0a44 to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a0a6a to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a0820(int *param_1,int param_2)

{
  void *__ptr;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  char *param2;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  undefined4 *__ptr_00;
  undefined4 uVar7;
  undefined4 **ppuVar8;
  double in_d0;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 *local_54 [2];
  
  __ptr = (void *)*param_1;
  while (__ptr != (void *)0x0) {
    pvVar5 = *(void **)((int)__ptr + 0x18);
    free(__ptr);
    *param_1 = (int)pvVar5;
    __ptr = pvVar5;
  }
  __ptr_00 = (undefined4 *)0x0;
  local_54[0] = (undefined4 *)0x0;
  if (param_2 != 0) {
    do {
      while (((*(int *)(param_2 + 100) != 1 && (*(int *)(param_2 + 0x4c) == 0)) &&
             (*(int *)(param_2 + 0x50) == 0))) {
LAB_001a098c:
        param_2 = *(int *)(param_2 + 0x78);
        if (param_2 == 0) goto joined_r0x001a0998;
      }
      if (__ptr_00 != (undefined4 *)0x0) {
        dVar16 = *(double *)(param_2 + 0x38);
        dVar12 = *(double *)(__ptr_00 + 2);
        dVar14 = *(double *)(param_2 + 0x30);
        dVar9 = *(double *)(__ptr_00 + 4) - dVar12;
        dVar10 = dVar9 - (dVar16 - dVar14);
        if (*(double *)(__ptr_00 + 4) <= dVar16) {
          ppuVar8 = local_54;
        }
        else {
          dVar15 = *(double *)(param_2 + 0x40);
          ppuVar8 = local_54;
          do {
            if ((*(double *)(__ptr_00 + 6) == dVar15) || (ABS(dVar10) <= 2.220446049250313e-16))
            break;
            iVar6 = *param_1;
            uVar7 = *__ptr_00;
            dVar10 = (dVar14 - dVar12) / dVar10;
            dVar12 = dVar12 + dVar10 * dVar9;
            dVar10 = in_d0 * dVar10;
            piVar2 = param_1;
            if (iVar6 == 0) {
LAB_001a0910:
              puVar1 = malloc(0x20);
              *piVar2 = (int)puVar1;
              if (puVar1 == (undefined4 *)0x0) {
                param2 = "IT insertion";
                goto LAB_001a0a38;
              }
              puVar4 = *ppuVar8;
              *puVar1 = uVar7;
              puVar1[1] = param_2;
              *(double *)(puVar1 + 2) = dVar12;
              __ptr_00 = (undefined4 *)puVar4[8];
              *(double *)(puVar1 + 4) = dVar10;
              puVar1[6] = 0;
            }
            else {
              if (*(double *)(iVar6 + 0x10) <= dVar10) {
                do {
                  piVar2 = (int *)(iVar6 + 0x18);
                  iVar6 = *(int *)(iVar6 + 0x18);
                  if (iVar6 == 0) goto LAB_001a0910;
                } while (*(double *)(iVar6 + 0x10) <= dVar10);
              }
              puVar1 = malloc(0x20);
              *piVar2 = (int)puVar1;
              if (puVar1 == (undefined4 *)0x0) {
                fprintf(stderr,"gpc malloc failure: %s\n","IT insertion");
                    /* WARNING: Subroutine does not return */
                exit(0);
              }
              puVar4 = *ppuVar8;
              *puVar1 = uVar7;
              puVar1[1] = param_2;
              *(double *)(puVar1 + 2) = dVar12;
              __ptr_00 = (undefined4 *)puVar4[8];
              *(double *)(puVar1 + 4) = dVar10;
              puVar1[6] = iVar6;
            }
            ppuVar8 = (undefined4 **)(puVar4 + 8);
            if (__ptr_00 == (undefined4 *)0x0) goto LAB_001a09e0;
            dVar16 = *(double *)(param_2 + 0x38);
            dVar12 = *(double *)(__ptr_00 + 2);
            dVar14 = *(double *)(param_2 + 0x30);
            dVar9 = *(double *)(__ptr_00 + 4) - dVar12;
            dVar10 = dVar9 - (dVar16 - dVar14);
          } while (dVar16 < *(double *)(__ptr_00 + 4));
        }
        piVar2 = malloc(0x28);
        *ppuVar8 = piVar2;
        if (piVar2 == (int *)0x0) {
          param2 = "ST insertion";
LAB_001a0a38:
          fprintf(stderr,"gpc malloc failure: %s\n",param2);
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        iVar6 = *(int *)(param_2 + 0x40);
        iVar3 = *(int *)(param_2 + 0x44);
        piVar2[8] = (int)__ptr_00;
        *piVar2 = param_2;
        *(double *)(piVar2 + 2) = dVar14;
        *(double *)(piVar2 + 4) = dVar16;
        piVar2[6] = iVar6;
        piVar2[7] = iVar3;
        __ptr_00 = local_54[0];
        goto LAB_001a098c;
      }
      ppuVar8 = local_54;
LAB_001a09e0:
      piVar2 = malloc(0x28);
      *ppuVar8 = piVar2;
      if (piVar2 == (int *)0x0) {
        param2 = "ST insertion";
        goto LAB_001a0a38;
      }
      uVar11 = *(undefined8 *)(param_2 + 0x30);
      uVar13 = *(undefined8 *)(param_2 + 0x38);
      iVar6 = *(int *)(param_2 + 0x40);
      iVar3 = *(int *)(param_2 + 0x44);
      *piVar2 = param_2;
      param_2 = *(int *)(param_2 + 0x78);
      *(undefined8 *)(piVar2 + 2) = uVar11;
      *(undefined8 *)(piVar2 + 4) = uVar13;
      piVar2[6] = iVar6;
      piVar2[7] = iVar3;
      piVar2[8] = 0;
      __ptr_00 = local_54[0];
    } while (param_2 != 0);
joined_r0x001a0998:
    while (__ptr_00 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)__ptr_00[8];
      free(__ptr_00);
      local_54[0] = puVar1;
      __ptr_00 = puVar1;
    }
  }
  return;
}

