// rea decompile_all
// name: FUN_0001d420
// address: 0x1d420
// body: available
// range: 0x1d420-0x1d6e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0001d420(int param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  double dVar13;
  byte *local_64;
  byte local_60 [64];
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar8 = *param_2;
  if (iVar8 == 0) {
    return 0;
  }
  uVar6 = param_2[2];
  uVar9 = param_2[1];
  uVar11 = uVar6 + 4;
  if ((uVar11 <= uVar9) && (iVar3 = strncmp((char *)(iVar8 + uVar6),"null",4), iVar3 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 4;
    param_2[2] = uVar11;
    return 1;
  }
  if ((uVar6 + 5 <= uVar9) && (iVar3 = strncmp((char *)(iVar8 + uVar6),"false",5), iVar3 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    param_2[2] = uVar6 + 5;
    return 1;
  }
  if ((uVar11 <= uVar9) && (iVar3 = strncmp((char *)(iVar8 + uVar6),"true",4), iVar3 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 2;
    *(undefined4 *)(param_1 + 0x14) = 1;
    param_2[2] = uVar11;
    return 1;
  }
  if (uVar9 <= uVar6) {
    return 0;
  }
  uVar11 = (uint)*(byte *)(iVar8 + uVar6);
  if (uVar11 == 0x22) {
    uVar4 = FUN_0001caa8(param_1,param_2);
    return uVar4;
  }
  if ((uVar11 == 0x2d) || (uVar11 - 0x30 < 10)) {
    iVar3 = 0;
    local_64 = (byte *)0x0;
    do {
      bVar1 = *(byte *)(iVar8 + uVar6 + iVar3);
      if (bVar1 < 0x3a) {
        if (((bVar1 < 0x30) && (bVar1 != 0x2d)) && (bVar1 != 0x2e)) {
          bVar12 = bVar1 == 0x2b;
          goto LAB_0001d4dc;
        }
      }
      else if (bVar1 != 0x45) {
        bVar12 = bVar1 == 0x65;
LAB_0001d4dc:
        if (!bVar12) goto LAB_0001d4ea;
      }
      local_60[iVar3] = bVar1;
      iVar3 = iVar3 + 1;
      if ((iVar3 == 0x3f) || (iVar3 == uVar9 - uVar6)) goto LAB_0001d4ea;
    } while( true );
  }
  if (uVar11 == 0x5b) {
    if (999 < (uint)param_2[3]) {
      return 0;
    }
    param_2[3] = param_2[3] + 1;
    if (*(char *)(iVar8 + uVar6) != '[') {
      return 0;
    }
    param_2[2] = uVar6 + 1;
    FUN_0001cc78(param_2);
    uVar6 = param_2[2];
    if (uVar6 < (uint)param_2[1]) {
      if (*(char *)(*param_2 + uVar6) == ']') {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)0x0;
        param_2[2] = uVar6 - 1;
        piVar10 = (int *)0x0;
        do {
          piVar5 = (int *)FUN_0001cede(param_2[4]);
          if (piVar5 == (int *)0x0) {
            if (piVar7 == (int *)0x0) {
              return 0;
            }
            goto LAB_0001d5f6;
          }
          if (piVar7 == (int *)0x0) {
            piVar7 = piVar5;
          }
          else {
            *piVar10 = (int)piVar5;
            piVar5[1] = (int)piVar10;
          }
          param_2[2] = param_2[2] + 1;
          FUN_0001cc78(param_2);
          iVar8 = FUN_0001d420(piVar5,param_2);
          if (iVar8 == 0) goto LAB_0001d5f6;
          FUN_0001cc78(param_2);
          if ((uint)param_2[1] <= (uint)param_2[2]) goto LAB_0001d5f6;
          cVar2 = *(char *)(*param_2 + param_2[2]);
          piVar10 = piVar5;
        } while (cVar2 == ',');
        if (cVar2 != ']') goto LAB_0001d5f6;
      }
      param_2[3] = param_2[3] + -1;
      *(undefined4 *)(param_1 + 0xc) = 0x20;
      *(int **)(param_1 + 8) = piVar7;
      goto LAB_0001d5e2;
    }
  }
  else {
    if (uVar11 != 0x7b) {
      return 0;
    }
    if (999 < (uint)param_2[3]) {
      return 0;
    }
    param_2[3] = param_2[3] + 1;
    if (*(char *)(iVar8 + uVar6) != '{') {
      return 0;
    }
    param_2[2] = uVar6 + 1;
    FUN_0001cc78(param_2);
    uVar6 = param_2[2];
    if (uVar6 < (uint)param_2[1]) {
      if (*(char *)(*param_2 + uVar6) == '}') {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)0x0;
        param_2[2] = uVar6 - 1;
        piVar10 = (int *)0x0;
        do {
          piVar5 = (int *)FUN_0001cede(param_2[4]);
          if (piVar5 == (int *)0x0) {
            if (piVar7 == (int *)0x0) {
              return 0;
            }
            goto LAB_0001d5f6;
          }
          if (piVar7 == (int *)0x0) {
            piVar7 = piVar5;
          }
          else {
            *piVar10 = (int)piVar5;
            piVar5[1] = (int)piVar10;
          }
          param_2[2] = param_2[2] + 1;
          FUN_0001cc78(param_2);
          iVar8 = FUN_0001caa8(piVar5,param_2);
          if (iVar8 == 0) goto LAB_0001d5f6;
          FUN_0001cc78(param_2);
          iVar8 = piVar5[4];
          uVar6 = param_2[1];
          piVar5[4] = 0;
          piVar5[8] = iVar8;
          uVar9 = param_2[2];
          if ((uVar6 <= uVar9) || (*(char *)(*param_2 + uVar9) != ':')) goto LAB_0001d5f6;
          param_2[2] = uVar9 + 1;
          FUN_0001cc78(param_2);
          iVar8 = FUN_0001d420(piVar5,param_2);
          if (iVar8 == 0) goto LAB_0001d5f6;
          FUN_0001cc78(param_2);
          if ((uint)param_2[1] <= (uint)param_2[2]) goto LAB_0001d5f6;
          cVar2 = *(char *)(*param_2 + param_2[2]);
          piVar10 = piVar5;
        } while (cVar2 == ',');
        if (cVar2 != '}') {
LAB_0001d5f6:
          cJSON_Delete(piVar7);
          return 0;
        }
      }
      param_2[3] = param_2[3] + -1;
      *(undefined4 *)(param_1 + 0xc) = 0x40;
      *(int **)(param_1 + 8) = piVar7;
LAB_0001d5e2:
      param_2[2] = param_2[2] + 1;
      return 1;
    }
  }
  param_2[2] = uVar6 - 1;
  return 0;
LAB_0001d4ea:
  local_60[iVar3] = 0;
  dVar13 = strtod((char *)local_60,(char **)&local_64);
  if (local_64 == local_60) {
    return 0;
  }
  *(double *)(param_1 + 0x18) = dVar13;
  if (dVar13 < 2147483647.0) {
    if (-2147483648.0 < dVar13) {
      *(int *)(param_1 + 0x14) = (int)(longlong)dVar13;
      goto LAB_0001d51a;
    }
    uVar4 = 0x80000000;
  }
  else {
    uVar4 = 0x7fffffff;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar4;
LAB_0001d51a:
  iVar8 = param_2[2];
  *(undefined4 *)(param_1 + 0xc) = 8;
  param_2[2] = (int)(local_64 + (iVar8 - (int)local_60));
  return 1;
}

