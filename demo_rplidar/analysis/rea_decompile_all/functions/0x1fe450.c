// rea decompile_all
// name: FUN_001fe450
// address: 0x1fe450
// body: available
// range: 0x1fe450-0x1fe5dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001fe450(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *__s1;
  int iVar1;
  undefined4 *puVar2;
  size_t sVar3;
  undefined4 *puVar4;
  void *__s2;
  
  iVar1 = ((int)param_2 - (int)param_1 >> 3) * -0x55555555;
  if (0 < iVar1 >> 2) {
    sVar3 = param_3[1];
    puVar2 = param_1 + 6;
    puVar4 = param_1 + (iVar1 >> 2) * 0x18;
    do {
      while (sVar3 != puVar2[-5]) {
        if (sVar3 == puVar2[1]) {
          __s1 = (void *)*puVar2;
          __s2 = (void *)*param_3;
          if (sVar3 == 0) {
            return puVar2;
          }
          goto LAB_001fe544;
        }
LAB_001fe488:
        if (sVar3 == puVar2[7]) {
          if (sVar3 == 0) goto LAB_001fe4b0;
          __s2 = (void *)*param_3;
          goto LAB_001fe4f4;
        }
LAB_001fe48e:
        if (sVar3 != puVar2[0xd]) goto LAB_001fe494;
        if (sVar3 == 0) goto LAB_001fe4cc;
        iVar1 = memcmp((void *)puVar2[0xc],(void *)*param_3,sVar3);
joined_r0x001fe56c:
        if (iVar1 == 0) {
LAB_001fe4cc:
          return param_1 + 0x12;
        }
        param_1 = param_1 + 0x18;
        puVar2 = puVar2 + 0x18;
        if (puVar4 == param_1) goto LAB_001fe51e;
      }
      if (sVar3 == 0) {
        return param_1;
      }
      __s2 = (void *)*param_3;
      iVar1 = memcmp((void *)puVar2[-6],__s2,sVar3);
      if (iVar1 == 0) {
        return param_1;
      }
      if (sVar3 == puVar2[1]) {
        __s1 = (void *)*puVar2;
LAB_001fe544:
        iVar1 = memcmp(__s1,__s2,sVar3);
        if (iVar1 == 0) {
          return puVar2;
        }
        goto LAB_001fe488;
      }
      if (sVar3 != puVar2[7]) goto LAB_001fe48e;
LAB_001fe4f4:
      iVar1 = memcmp((void *)puVar2[6],__s2,sVar3);
      if (iVar1 == 0) {
LAB_001fe4b0:
        return param_1 + 0xc;
      }
      if (sVar3 == puVar2[0xd]) {
        iVar1 = memcmp((void *)puVar2[0xc],__s2,sVar3);
        goto joined_r0x001fe56c;
      }
LAB_001fe494:
      param_1 = param_1 + 0x18;
      puVar2 = puVar2 + 0x18;
    } while (puVar4 != param_1);
LAB_001fe51e:
    iVar1 = ((int)param_2 - (int)puVar4 >> 3) * -0x55555555;
    param_1 = puVar4;
  }
  if (iVar1 == 2) {
    sVar3 = param_3[1];
  }
  else {
    if (iVar1 != 3) {
      if (iVar1 != 1) {
        return param_2;
      }
      sVar3 = param_3[1];
      goto LAB_001fe57c;
    }
    sVar3 = param_3[1];
    if (param_1[1] == sVar3) {
      if (sVar3 == 0) {
        return param_1;
      }
      iVar1 = memcmp((void *)*param_1,(void *)*param_3,sVar3);
      if (iVar1 == 0) {
        return param_1;
      }
    }
    param_1 = param_1 + 6;
  }
  if (param_1[1] == sVar3) {
    if (sVar3 == 0) {
      return param_1;
    }
    iVar1 = memcmp((void *)*param_1,(void *)*param_3,sVar3);
    if (iVar1 == 0) {
      return param_1;
    }
  }
  param_1 = param_1 + 6;
LAB_001fe57c:
  if ((param_1[1] == sVar3) &&
     ((sVar3 == 0 || (iVar1 = memcmp((void *)*param_1,(void *)*param_3,sVar3), iVar1 == 0)))) {
    return param_1;
  }
  return param_2;
}

