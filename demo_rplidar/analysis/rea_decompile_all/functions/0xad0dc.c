// rea decompile_all
// name: FUN_000ad0dc
// address: 0xad0dc
// body: available
// range: 0xad0dc-0xad2e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ad0dc(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  string *psVar1;
  string *psVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  iVar11 = (int)(param_3 - 1) / 2;
  iVar10 = param_2;
  if (param_2 < iVar11) {
    psVar1 = (string *)(param_1 + param_2 * 0x28 + 0x10);
    do {
      iVar3 = (iVar10 + 1) * 2;
      puVar4 = (undefined4 *)(param_1 + iVar10 * 0x28);
      iVar9 = iVar3 + -1;
      puVar5 = (undefined4 *)(param_1 + (iVar10 + 1) * 0x50);
      puVar8 = (undefined4 *)(param_1 + iVar9 * 0x28);
      if ((float)puVar8[3] < (float)puVar5[3]) {
        iVar10 = iVar9;
        puVar5 = puVar8;
      }
      else {
        iVar10 = iVar3;
      }
      uVar13 = *puVar5;
      psVar2 = (string *)(puVar5 + 4);
      *puVar5 = *puVar4;
      *puVar4 = uVar13;
      uVar13 = puVar5[1];
      puVar5[1] = puVar4[1];
      puVar4[1] = uVar13;
      uVar13 = puVar5[2];
      puVar5[2] = puVar4[2];
      puVar4[2] = uVar13;
      puVar4[3] = puVar5[3];
      std::__cxx11::string::operator=(psVar1,psVar2);
      psVar1 = psVar2;
    } while (iVar10 < iVar11);
  }
  else {
    puVar5 = (undefined4 *)(param_1 + param_2 * 0x28);
    psVar2 = (string *)(puVar5 + 4);
  }
  puVar4 = puVar5;
  psVar1 = psVar2;
  if (((param_3 & 1) == 0) && (iVar10 == (int)(param_3 - 2) / 2)) {
    iVar10 = iVar10 * 2 + 1;
    puVar4 = (undefined4 *)(param_1 + iVar10 * 0x28);
    uVar13 = *puVar4;
    psVar1 = (string *)(puVar4 + 4);
    *puVar4 = *puVar5;
    *puVar5 = uVar13;
    uVar13 = puVar4[1];
    puVar4[1] = puVar5[1];
    puVar5[1] = uVar13;
    uVar13 = puVar4[2];
    puVar4[2] = puVar5[2];
    puVar5[2] = uVar13;
    puVar5[3] = puVar4[3];
    std::__cxx11::string::operator=(psVar2,psVar1);
  }
  uVar12 = *param_4;
  uVar14 = param_4[1];
  fVar6 = (float)param_4[3];
  uVar13 = param_4[2];
  std::__cxx11::string::string((string *)local_40,(string *)(param_4 + 4));
  if ((param_2 < iVar10) &&
     (iVar11 = (iVar10 + -1) / 2, fVar6 < *(float *)(param_1 + iVar11 * 0x28 + 0xc))) {
    psVar2 = psVar1;
    do {
      puVar4 = (undefined4 *)(param_1 + iVar11 * 0x28);
      puVar5 = (undefined4 *)(param_1 + iVar10 * 0x28);
      uVar7 = *puVar4;
      psVar1 = (string *)(puVar4 + 4);
      *puVar4 = *puVar5;
      *puVar5 = uVar7;
      uVar7 = puVar4[1];
      puVar4[1] = puVar5[1];
      puVar5[1] = uVar7;
      uVar7 = puVar4[2];
      puVar4[2] = puVar5[2];
      puVar5[2] = uVar7;
      puVar5[3] = puVar4[3];
      std::__cxx11::string::operator=(psVar2,psVar1);
      if (iVar11 <= param_2) break;
      iVar3 = (iVar11 + -1) / 2;
      psVar2 = psVar1;
      iVar10 = iVar11;
      iVar11 = iVar3;
    } while (fVar6 < *(float *)(param_1 + iVar3 * 0x28 + 0xc));
  }
  puVar4[3] = fVar6;
  *puVar4 = uVar12;
  puVar4[1] = uVar14;
  puVar4[2] = uVar13;
  std::__cxx11::string::operator=(psVar1,(string *)local_40);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  return;
}

