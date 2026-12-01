// rea decompile_all
// name: FUN_000c1888
// address: 0xc1888
// body: available
// range: 0xc1888-0xc19b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000c1888(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *__dest;
  uint *puVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    while( true ) {
      if (param_3 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        uVar4 = (param_1[3] - param_1[1]) + (param_1[2] - *param_1) * 8;
        uVar8 = (uVar4 + 0x1f >> 5) * 4;
        __dest = operator_new(uVar8);
        uVar9 = uVar4 & ~((int)uVar4 >> 0x20);
        if ((int)uVar4 < 0) {
          uVar9 = uVar4 + 0x1f;
        }
        uVar5 = uVar4 & 0x1f;
        *puVar1 = __dest;
        if (-1 < (int)-uVar4) {
          uVar5 = -(-uVar4 & 0x1f);
        }
        pvVar3 = (void *)((int)__dest + ((int)uVar9 >> 5) * 4);
        puVar1[1] = 0;
        if ((int)uVar5 < 0) {
          uVar5 = uVar5 + 0x20;
          pvVar3 = (void *)((int)pvVar3 + -4);
        }
        puVar1[3] = uVar5;
        puVar1[2] = pvVar3;
        puVar1[4] = (void *)((int)__dest + uVar8);
        puVar6 = (uint *)param_1[2];
        iVar7 = param_1[3];
        uVar9 = (int)puVar6 - *param_1;
        if (uVar9 >> 2 != 0) {
          __dest = memmove(__dest,(void *)*param_1,uVar9);
        }
        puVar2 = (uint *)((int)__dest + uVar9);
        if (0 < iVar7) {
          uVar9 = 0;
          do {
            uVar8 = 1 << (uVar9 & 0xff);
            uVar5 = uVar9 + 1;
            uVar4 = *puVar2 & ~uVar8;
            if ((uVar8 & *puVar6) != 0) {
              uVar4 = uVar8 | *puVar2;
            }
            if (uVar9 == 0x1f) {
              uVar5 = 0;
              puVar6 = puVar6 + 1;
            }
            *puVar2 = uVar4;
            if (uVar9 == 0x1f) {
              puVar2 = puVar2 + 1;
            }
            iVar7 = iVar7 + -1;
            uVar9 = uVar5;
          } while (iVar7 != 0);
        }
      }
      param_3 = param_3 + 5;
      if (param_2 == param_1 + 5) break;
      param_1 = param_1 + 5;
      puVar1 = puVar1 + 5;
    }
  }
  return param_3;
}

