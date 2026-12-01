// rea decompile_all
// name: FUN_0020b730
// address: 0x20b730
// body: available
// range: 0x20b730-0x20b8bd inclusive
// range: 0x20b906-0x20b919 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020b730(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  size_t sVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  
  puVar7 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  iVar1 = (int)puVar11 - (int)puVar7;
  iVar4 = iVar1 >> 2;
  uVar8 = iVar4 * -0xf0f0f0f;
  if (uVar8 == 0) {
    uVar8 = 0x44;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x3c3c3c3 < (uint)(iVar4 * -0x1e1e1e1e))) {
    uVar8 = 0xffffffcc;
  }
  else {
    uVar8 = 0;
    puVar2 = (undefined4 *)0x0;
    if (iVar4 * -0x1e1e1e1e == 0) goto LAB_0020b782;
    uVar8 = iVar4 << 3;
  }
  puVar2 = operator_new(uVar8);
  puVar7 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  iVar1 = (int)puVar11 - (int)puVar7;
LAB_0020b782:
  if ((int)puVar2 + iVar1 != 0) {
    FUN_0020a298((int)puVar2 + iVar1,param_2,param_3,*param_4,*param_5);
    puVar7 = (undefined4 *)*param_1;
    puVar11 = (undefined4 *)param_1[1];
  }
  if (puVar7 == puVar11) {
    puVar6 = puVar2 + 0x11;
  }
  else {
    puVar6 = puVar2;
    while( true ) {
      if (puVar6 != (undefined4 *)0x0) {
        uVar3 = puVar7[1];
        iVar1 = puVar7[8];
        uVar12 = puVar7[4];
        *puVar6 = *puVar7;
        puVar6[1] = uVar3;
        uVar3 = puVar7[3];
        iVar4 = puVar7[7];
        puVar6[2] = puVar7[2];
        puVar6[3] = uVar3;
        puVar6[4] = uVar12;
        uVar9 = iVar1 - iVar4;
        pvVar5 = (void *)puVar7[5];
        uVar3 = puVar7[6];
        puVar6[7] = 0;
        puVar6[5] = pvVar5;
        if (uVar9 == 0) {
          pvVar5 = (void *)0x0;
        }
        puVar6[6] = uVar3;
        puVar6[8] = 0;
        puVar6[9] = 0;
        if (uVar9 != 0) {
          pvVar5 = operator_new(uVar9);
        }
        puVar6[7] = pvVar5;
        puVar6[9] = uVar9 + (int)pvVar5;
        puVar6[8] = pvVar5;
        sVar10 = puVar7[8] - (int)puVar7[7];
        if (sVar10 != 0) {
          pvVar5 = memmove(pvVar5,(void *)puVar7[7],sVar10);
        }
        puVar6[8] = (int)pvVar5 + sVar10;
        iVar4 = puVar7[10];
        iVar1 = puVar7[0xb];
        puVar6[10] = 0;
        puVar6[0xb] = 0;
        uVar9 = iVar1 - iVar4;
        puVar6[0xc] = 0;
        if (uVar9 == 0) {
          pvVar5 = (void *)0x0;
        }
        else {
          pvVar5 = operator_new(uVar9);
        }
        puVar6[10] = pvVar5;
        puVar6[0xc] = uVar9 + (int)pvVar5;
        puVar6[0xb] = pvVar5;
        sVar10 = puVar7[0xb] - (int)puVar7[10];
        if (sVar10 != 0) {
          pvVar5 = memmove(pvVar5,(void *)puVar7[10],sVar10);
        }
        uVar3 = puVar7[0xd];
        puVar6[0xb] = (int)pvVar5 + sVar10;
        puVar6[0xd] = uVar3;
        puVar6[0xe] = puVar7[0xe];
        puVar6[0xf] = puVar7[0xf];
        puVar6[0x10] = puVar7[0x10];
      }
      puVar7 = puVar7 + 0x11;
      if (puVar7 == puVar11) break;
      puVar6 = puVar6 + 0x11;
    }
    puVar7 = (undefined4 *)*param_1;
    puVar6 = puVar6 + 0x22;
    puVar11 = (undefined4 *)param_1[1];
    if (puVar7 != puVar11) {
      do {
        if ((void *)puVar7[10] != (void *)0x0) {
          operator_delete((void *)puVar7[10]);
        }
        if ((void *)puVar7[7] != (void *)0x0) {
          operator_delete((void *)puVar7[7]);
        }
        puVar7 = puVar7 + 0x11;
      } while (puVar11 != puVar7);
      puVar11 = (undefined4 *)*param_1;
    }
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar2;
  param_1[2] = (int)puVar2 + uVar8;
  param_1[1] = puVar6;
  return;
}

