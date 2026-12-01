// rea decompile_all
// name: FUN_0026d80c
// address: 0x26d80c
// body: available
// range: 0x26d80c-0x26d845 inclusive
// range: 0x26d84c-0x26d9b3 inclusive
// range: 0x26d9ca-0x26db57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0026d80c(undefined4 *param_1,char *param_2,char *param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  char *pcVar12;
  size_t __n;
  bool bVar13;
  
  iVar8 = param_1[4];
  param_1[4] = iVar8 + -1;
  if (iVar8 == 0) {
    FUN_0026506c(param_1[3],"pattern too complex",0xffffffff,0,param_4);
  }
LAB_0026d832:
  do {
    pcVar7 = (char *)param_1[2];
    if (param_3 == pcVar7) {
LAB_0026db3e:
      pcVar7 = param_2;
      goto LAB_0026d916;
    }
    switch(*param_3) {
    case '$':
      if (pcVar7 == param_3 + 1) {
        if (param_2 == (char *)param_1[1]) goto LAB_0026db3e;
        goto LAB_0026d97c;
      }
    default:
switchD_0026d842_caseD_26:
      pcVar4 = (char *)FUN_0026d610(param_1 + 2,param_1 + 3,param_3);
      pcVar7 = (char *)param_1[1];
      if ((param_2 < pcVar7) && (iVar8 = FUN_0026d774(param_2,param_3,pcVar4), iVar8 != 0)) {
        switch(*pcVar4) {
        case '+':
          param_2 = param_2 + 1;
          if (pcVar7 <= param_2) {
            iVar8 = 0;
            pcVar12 = param_2;
            goto LAB_0026da48;
          }
        case '*':
          iVar8 = 0;
          goto LAB_0026da36;
        default:
          param_2 = param_2 + 1;
          param_3 = pcVar4;
          break;
        case '-':
          goto LAB_0026da76;
        case '?':
          param_3 = pcVar4 + 1;
          pcVar7 = (char *)FUN_0026d80c(param_1,param_2 + 1,param_3);
          if (pcVar7 != (char *)0x0) goto LAB_0026d916;
        }
      }
      else {
        cVar3 = *pcVar4;
        if (cVar3 != '-' && (cVar3 != '?' && cVar3 != '*')) goto LAB_0026d97c;
        param_3 = pcVar4 + 1;
      }
      break;
    case '%':
      puVar11 = (undefined4 *)(uint)(byte)param_3[1];
      if (puVar11 == (undefined4 *)0x62) {
        if (pcVar7 + -1 <= param_3 + 2) {
          FUN_0026506c(param_1[3],"malformed pattern (missing arguments to \'%%b\')",pcVar7 + -1,
                       param_3 + 2,param_4);
        }
        if (param_3[2] == *param_2) {
          iVar8 = 1;
          pcVar7 = param_2;
          do {
            if ((char *)param_1[1] <= pcVar7 + 1) break;
            if (param_3[3] == pcVar7[1]) {
              iVar8 = iVar8 + -1;
              if (iVar8 == 0) goto code_r0x0026db12;
            }
            else if (pcVar7[1] == *param_2) {
              iVar8 = iVar8 + 1;
            }
            pcVar7 = pcVar7 + 1;
          } while( true );
        }
        goto LAB_0026d97c;
      }
      if (puVar11 < (undefined4 *)0x63) {
        puVar10 = puVar11 + -0xc;
        if (&DAT_00000009 < puVar10) goto switchD_0026d842_caseD_26;
        iVar8 = (int)puVar11 + -0x31;
        if ((puVar11 == (undefined4 *)0x30) || ((int)(uint)*(byte *)(param_1 + 5) <= iVar8)) {
LAB_0026d942:
          iVar8 = FUN_0026506c(param_1[3],"invalid capture index %%%d",puVar10,puVar11,param_4);
          __n = param_1[iVar8 * 2 + 7];
        }
        else {
          puVar11 = param_1 + ((int)puVar11 + -0x2e) * 2;
          __n = puVar11[1];
          if (__n == 0xffffffff) goto LAB_0026d942;
        }
        if ((((uint)(param_1[1] - (int)param_2) < __n) ||
            (iVar8 = memcmp((void *)param_1[(iVar8 + 3) * 2],param_2,__n), iVar8 != 0)) ||
           (param_2 = param_2 + __n, param_2 == (char *)0x0)) goto LAB_0026d97c;
        param_3 = param_3 + 2;
      }
      else {
        if (puVar11 != (undefined4 *)0x66) goto switchD_0026d842_caseD_26;
        pcVar4 = param_3 + 2;
        if (param_3[2] != '[') {
          FUN_0026506c(param_1[3],"missing \'[\' after \'%%f\' in pattern",pcVar7,param_3[2],param_4
                      );
        }
        param_3 = (char *)FUN_0026d610(param_1 + 2,param_1 + 3,pcVar4);
        if (param_2 == (char *)*param_1) {
          cVar3 = '\0';
        }
        else {
          cVar3 = param_2[-1];
        }
        iVar8 = FUN_0026c598(cVar3,pcVar4,param_3 + -1);
        if ((iVar8 != 0) || (iVar8 = FUN_0026c598(*param_2,pcVar4,param_3 + -1), iVar8 == 0))
        goto LAB_0026d97c;
      }
      break;
    case '(':
      bVar2 = *(byte *)(param_1 + 5);
      uVar9 = (uint)bVar2;
      if (param_3[1] == ')') {
        pcVar4 = param_3 + 2;
        if (0x1f < uVar9) {
          FUN_0026506c(param_1[3],"too many captures",pcVar7,0x29,param_4);
        }
        uVar5 = 0xfffffffe;
      }
      else {
        pcVar4 = param_3 + 1;
        if (0x1f < uVar9) {
          FUN_0026506c(param_1[3],"too many captures",pcVar7,param_3[1],param_4);
        }
        uVar5 = 0xffffffff;
      }
      param_1[uVar9 * 2 + 7] = uVar5;
      param_1[uVar9 * 2 + 6] = param_2;
      *(byte *)(param_1 + 5) = bVar2 + 1;
      pcVar7 = (char *)FUN_0026d80c(param_1,param_2,pcVar4);
      if (pcVar7 == (char *)0x0) {
        *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + -1;
      }
      goto LAB_0026d916;
    case ')':
      uVar9 = (uint)*(byte *)(param_1 + 5);
      iVar8 = uVar9 - 1;
      puVar11 = (undefined4 *)0x0;
      if (uVar9 == 0) goto LAB_0026d8ba;
      pcVar7 = (char *)(param_1[uVar9 * 2 + 5] + 1);
      if (pcVar7 == (char *)0x0) goto LAB_0026d8c4;
      puVar10 = param_1 + uVar9 * 2;
      goto LAB_0026d8b0;
    }
  } while( true );
LAB_0026d8ba:
  iVar8 = FUN_0026506c(param_1[3],"invalid pattern capture",pcVar7,puVar11,param_4);
  goto LAB_0026d8c4;
code_r0x0026db12:
  param_2 = pcVar7 + 2;
  if (param_2 == (char *)0x0) goto LAB_0026d97c;
  param_3 = param_3 + 4;
  goto LAB_0026d832;
  while ((param_2 < (char *)param_1[1] &&
         (iVar8 = FUN_0026d774(param_2,param_3,pcVar4), param_2 = param_2 + 1, iVar8 != 0))) {
LAB_0026da76:
    pcVar7 = (char *)FUN_0026d80c(param_1,param_2,pcVar4 + 1);
    if (pcVar7 != (char *)0x0) goto LAB_0026d916;
  }
  goto LAB_0026d97c;
  while (piVar1 = puVar10 + 3, puVar10 = puVar11, *piVar1 != -1) {
LAB_0026d8b0:
    bVar13 = iVar8 == 0;
    iVar8 = iVar8 + -1;
    puVar11 = puVar10 + -2;
    if (bVar13) goto LAB_0026d8ba;
  }
LAB_0026d8c4:
  param_1[iVar8 * 2 + 7] = (int)param_2 - param_1[iVar8 * 2 + 6];
  pcVar7 = (char *)FUN_0026d80c(param_1,param_2,param_3 + 1);
  if (pcVar7 == (char *)0x0) {
    param_1[iVar8 * 2 + 7] = 0xffffffff;
  }
LAB_0026d916:
  param_1[4] = param_1[4] + 1;
  return pcVar7;
  while (iVar8 = iVar8 + 1, iVar8 != (int)pcVar7 - (int)param_2) {
LAB_0026da36:
    iVar6 = FUN_0026d774(param_2 + iVar8,param_3,pcVar4);
    pcVar12 = param_2 + iVar8;
    if (iVar6 == 0) goto LAB_0026da48;
  }
  pcVar12 = param_2 + iVar8;
LAB_0026da48:
  do {
    pcVar7 = (char *)FUN_0026d80c(param_1,pcVar12,pcVar4 + 1);
    if (pcVar7 != (char *)0x0) goto LAB_0026d916;
    bVar13 = iVar8 != 0;
    pcVar12 = param_2 + iVar8 + -1;
    iVar8 = iVar8 + -1;
  } while (bVar13);
LAB_0026d97c:
  param_1[4] = param_1[4] + 1;
  return (char *)0x0;
}

