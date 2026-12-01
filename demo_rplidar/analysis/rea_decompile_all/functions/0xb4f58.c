// rea decompile_all
// name: FUN_000b4f58
// address: 0xb4f58
// body: available
// range: 0xb4f58-0xb507b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b4f58(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  string *psVar8;
  string *psVar9;
  string *this;
  string *psVar10;
  undefined4 uVar11;
  uint uVar12;
  void *pvVar13;
  
  psVar9 = (string *)*param_1;
  psVar10 = (string *)param_1[1];
  iVar6 = (int)psVar10 - (int)psVar9;
  iVar4 = iVar6 >> 3;
  uVar12 = iVar4 * -0x33333333;
  if (uVar12 == 0) {
    uVar12 = 0x28;
  }
  else if ((CARRY4(uVar12,uVar12)) || (0x6666666 < (uint)(iVar4 * -0x66666666))) {
    uVar12 = 0xfffffff0;
  }
  else {
    uVar12 = 0;
    pvVar1 = (void *)0x0;
    if (iVar4 * -0x66666666 == 0) goto LAB_000b4f9c;
    uVar12 = iVar4 << 4;
  }
  pvVar1 = operator_new(uVar12);
  psVar9 = (string *)*param_1;
  psVar10 = (string *)param_1[1];
  iVar6 = (int)psVar10 - (int)psVar9;
LAB_000b4f9c:
  puVar7 = (undefined4 *)((int)pvVar1 + iVar6);
  if (puVar7 != (undefined4 *)0x0) {
    uVar2 = *param_2;
    uVar3 = param_2[1];
    uVar5 = param_2[2];
    uVar11 = param_2[3];
    puVar7[4] = puVar7 + 6;
    iVar4 = param_2[4];
    iVar6 = param_2[5];
    *puVar7 = uVar2;
    puVar7[1] = uVar3;
    puVar7[2] = uVar5;
    puVar7[3] = uVar11;
    FUN_000ad040(puVar7 + 4,iVar4,iVar4 + iVar6);
    psVar9 = (string *)*param_1;
    psVar10 = (string *)param_1[1];
  }
  if (psVar10 == psVar9) {
    iVar4 = (int)pvVar1 + 0x28;
  }
  else {
    psVar9 = psVar9 + 0x10;
    this = (string *)((int)pvVar1 + 0x10);
    pvVar13 = pvVar1;
    while( true ) {
      if (pvVar13 != (void *)0x0) {
        uVar2 = *(undefined4 *)(psVar9 + -0xc);
        uVar3 = *(undefined4 *)(psVar9 + -8);
        *(undefined4 *)(this + -0x10) = *(undefined4 *)(psVar9 + -0x10);
        *(undefined4 *)(this + -0xc) = uVar2;
        *(undefined4 *)(this + -8) = uVar3;
        *(undefined4 *)(this + -0x10) = *(undefined4 *)(psVar9 + -0x10);
        *(undefined4 *)(this + -0xc) = *(undefined4 *)(psVar9 + -0xc);
        *(undefined4 *)(this + -8) = *(undefined4 *)(psVar9 + -8);
        *(undefined4 *)(this + -4) = *(undefined4 *)(psVar9 + -4);
        std::__cxx11::string::string(this,psVar9);
      }
      psVar8 = psVar9 + 0x18;
      this = this + 0x28;
      psVar9 = psVar9 + 0x28;
      if (psVar10 == psVar8) break;
      pvVar13 = (void *)((int)pvVar13 + 0x28);
    }
    psVar9 = (string *)*param_1;
    iVar4 = (int)pvVar13 + 0x50;
    psVar10 = (string *)param_1[1];
    if (psVar9 != psVar10) {
      do {
        if (*(string **)(psVar9 + 0x10) != psVar9 + 0x18) {
          operator_delete(*(string **)(psVar9 + 0x10));
        }
        psVar9 = psVar9 + 0x28;
      } while (psVar10 != psVar9);
      psVar10 = (string *)*param_1;
    }
  }
  if (psVar10 != (string *)0x0) {
    operator_delete(psVar10);
  }
  *param_1 = (int)pvVar1;
  param_1[2] = uVar12 + (int)pvVar1;
  param_1[1] = iVar4;
  return;
}

