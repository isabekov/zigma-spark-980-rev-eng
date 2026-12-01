// rea decompile_all
// name: FUN_003ae918
// address: 0x3ae918
// body: available
// range: 0x3ae918-0x3aeaaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003ae918(undefined4 *param_1)

{
  void *__ptr;
  ssize_t sVar1;
  int *piVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  size_t sVar8;
  int iVar9;
  int iVar10;
  
  if (param_1[6] == 0) {
    sVar8 = param_1[7];
    pvVar3 = malloc(sVar8);
    param_1[8] = pvVar3;
    __ptr = malloc(sVar8 << 1);
    param_1[9] = __ptr;
    if (pvVar3 == (void *)0x0) {
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
LAB_003aea88:
      FUN_003ae464(param_1,0xfffffffc,"out of memory");
      return 0xffffffff;
    }
    if (__ptr == (void *)0x0) {
      free(pvVar3);
      goto LAB_003aea88;
    }
    param_1[6] = sVar8;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x16] = 0;
    param_1[0x15] = 0;
    iVar9 = FUN_003afc98(param_1 + 0x15,0x1f,"1.2.8",0x38);
    if (iVar9 != 0) {
      free((void *)param_1[9]);
      free((void *)param_1[8]);
      param_1[6] = 0;
      FUN_003ae464(param_1,0xfffffffc,"out of memory");
      return 0xffffffff;
    }
  }
  sVar8 = param_1[0x16];
  if (sVar8 < 2) {
    if (param_1[0x13] != 0 && param_1[0x13] != -5) {
      return 0xffffffff;
    }
    if (param_1[0xd] == 0) {
      iVar9 = 0;
      if (sVar8 != 0) {
        *(undefined1 *)param_1[8] = *(undefined1 *)param_1[0x15];
        iVar9 = param_1[0x16];
      }
      iVar6 = param_1[6];
      uVar7 = 0;
      iVar10 = param_1[8];
      do {
        sVar1 = read(param_1[4],(void *)(iVar9 + uVar7 + iVar10),(iVar6 - iVar9) - uVar7);
        if (sVar1 < 1) {
          if (sVar1 != 0) {
            piVar2 = __errno_location();
            pcVar4 = strerror(*piVar2);
            FUN_003ae464(param_1,0xffffffff,pcVar4);
            return 0xffffffff;
          }
          param_1[0xd] = 1;
          break;
        }
        uVar7 = uVar7 + sVar1;
      } while (uVar7 < (uint)(iVar6 - iVar9));
      sVar8 = param_1[0x16] + uVar7;
      param_1[0x16] = sVar8;
      param_1[0x15] = param_1[8];
      if (sVar8 == 0) {
        return 0;
      }
      if (sVar8 != 1) goto LAB_003ae92c;
    }
    else if (sVar8 == 0) {
      return 0;
    }
    if (param_1[10] != 0) {
      pvVar3 = (void *)param_1[9];
      sVar8 = 1;
      pcVar4 = (char *)param_1[0x15];
      param_1[1] = pvVar3;
      goto LAB_003aea30;
    }
  }
  else {
LAB_003ae92c:
    pcVar4 = (char *)param_1[0x15];
    if ((*pcVar4 == '\x1f') && (pcVar4[1] == -0x75)) {
      FUN_003afc14(param_1 + 0x15);
      param_1[0xb] = 2;
      param_1[10] = 0;
      return 0;
    }
    if (param_1[10] != 0) {
      pvVar3 = (void *)param_1[9];
      param_1[1] = pvVar3;
LAB_003aea30:
      memcpy(pvVar3,pcVar4,sVar8);
      uVar5 = param_1[0x16];
      param_1[0xb] = 1;
      param_1[0x16] = 0;
      *param_1 = uVar5;
      param_1[10] = 1;
      return 0;
    }
  }
  param_1[0x16] = 0;
  *param_1 = 0;
  param_1[0xd] = 1;
  return 0;
}

