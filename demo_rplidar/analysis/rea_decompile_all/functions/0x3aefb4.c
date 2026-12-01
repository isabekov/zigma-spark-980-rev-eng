// rea decompile_all
// name: FUN_003aefb4
// address: 0x3aefb4
// body: available
// range: 0x3aefb4-0x3af0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_003aefb4(uint *param_1,undefined1 *param_2,int param_3,uint param_4)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  void *__s;
  undefined1 *__dest;
  undefined1 *puVar7;
  bool bVar8;
  
  bVar8 = param_2 == (undefined1 *)0x0;
  iVar2 = 0;
  if (!bVar8) {
    iVar2 = param_3;
  }
  if ((bVar8 || param_3 == 0) || iVar2 < 0) {
    param_4 = 1;
  }
  if ((!bVar8 && param_3 != 0) && iVar2 >= 0) {
    param_4 = 0;
  }
  if (param_1 == (uint *)0x0) {
    param_4 = param_4 | 1;
  }
  if (param_4 != 0) {
    return (undefined1 *)0x0;
  }
  if ((param_1[3] == 0x1c4f) && (param_1[0x13] == 0 || param_1[0x13] == 0xfffffffb)) {
    if (param_1[0x12] != 0) {
      param_1[0x12] = 0;
      uVar6 = param_1[0x11];
      while (uVar6 != 0) {
        while( true ) {
          uVar3 = *param_1;
          if (uVar3 != 0) break;
          if ((param_1[0xd] != 0) && (param_1[0x16] == 0)) goto LAB_003aeffa;
          iVar2 = FUN_003aec04(param_1);
          if (iVar2 == -1) {
            return (undefined1 *)0x0;
          }
        }
        uVar4 = uVar3 - uVar6;
        if ((int)uVar3 < 0 || (int)uVar6 < (int)uVar3) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar6 - uVar3;
          uVar4 = 0;
          uVar6 = uVar3;
        }
        *param_1 = uVar4;
        param_1[1] = param_1[1] + uVar6;
        param_1[2] = uVar6 + param_1[2];
        uVar6 = uVar5;
      }
    }
LAB_003aeffa:
    uVar6 = param_3 - 1;
    if (uVar6 != 0) {
      uVar3 = *param_1;
      __dest = param_2;
      do {
        if (uVar3 == 0) {
          iVar2 = FUN_003aec04(param_1);
          if (iVar2 == -1) {
            return (undefined1 *)0x0;
          }
          uVar3 = *param_1;
          if (uVar3 == 0) {
            param_1[0xe] = 1;
            break;
          }
        }
        __s = (void *)param_1[1];
        uVar4 = uVar3;
        if (uVar6 <= uVar3) {
          uVar4 = uVar6;
        }
        pvVar1 = memchr(__s,10,uVar4);
        if (pvVar1 != (void *)0x0) {
          uVar4 = (int)pvVar1 + (1 - (int)__s);
        }
        puVar7 = __dest + uVar4;
        memcpy(__dest,__s,uVar4);
        uVar6 = uVar6 - uVar4;
        uVar3 = *param_1 - uVar4;
        *param_1 = uVar3;
        param_1[1] = param_1[1] + uVar4;
        param_1[2] = uVar4 + param_1[2];
        __dest = puVar7;
      } while (pvVar1 == (void *)0x0 && uVar6 != 0);
      if (__dest != param_2) {
        *__dest = 0;
        return param_2;
      }
    }
  }
  return (undefined1 *)0x0;
}

