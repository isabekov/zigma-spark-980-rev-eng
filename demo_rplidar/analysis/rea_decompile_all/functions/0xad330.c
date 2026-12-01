// rea decompile_all
// name: FUN_000ad330
// address: 0xad330
// body: available
// range: 0xad330-0xad411 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ad330(undefined4 *param_1)

{
  float *pfVar1;
  string *this;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  string *this_00;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  uVar8 = *param_1;
  this_00 = (string *)(param_1 + 4);
  uVar6 = param_1[1];
  fVar4 = (float)param_1[3];
  uVar2 = param_1[2];
  std::__cxx11::string::string((string *)local_40,this_00);
  puVar7 = param_1;
  if ((float)param_1[-7] < fVar4) {
    iVar9 = -0x18 - (int)this_00;
    this = this_00;
    puVar5 = param_1 + -0x14;
    do {
      uVar10 = puVar5[0x14];
      this_00 = this + iVar9 + (int)param_1;
      uVar11 = puVar5[0x15];
      puVar7 = puVar5 + 10;
      uVar3 = puVar5[0x16];
      puVar5[0x14] = puVar5[10];
      puVar5[10] = uVar10;
      puVar5[0x15] = puVar5[0xb];
      puVar5[0xb] = uVar11;
      puVar5[0x16] = puVar5[0xc];
      puVar5[0xc] = uVar3;
      puVar5[0x17] = puVar5[0xd];
      std::__cxx11::string::operator=(this,this_00);
      pfVar1 = (float *)(puVar5 + 3);
      this = this_00;
      puVar5 = puVar5 + -10;
    } while (*pfVar1 < fVar4);
  }
  *puVar7 = uVar8;
  puVar7[3] = fVar4;
  puVar7[1] = uVar6;
  puVar7[2] = uVar2;
  std::__cxx11::string::operator=(this_00,(string *)local_40);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  return;
}

