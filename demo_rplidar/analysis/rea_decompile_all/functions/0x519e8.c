// rea decompile_all
// name: FUN_000519e8
// address: 0x519e8
// body: available
// range: 0x519e8-0x51ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000519e8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float local_80;
  float local_7c [2];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  if ((int)param_2[1] < 1) {
    return;
  }
  iVar3 = 0;
  uVar4 = 0;
  puVar2 = param_2;
  do {
    fVar5 = (float)puVar2[2];
    fVar6 = (float)puVar2[3];
    iVar3 = iVar3 + 1;
    local_48 = 0xbfc90fdb;
    local_5c = uVar4;
    local_58 = uVar4;
    local_54 = uVar4;
    local_50 = uVar4;
    local_4c = uVar4;
    FUN_000517b8(&local_44,&local_5c,&local_50);
    sincosf(local_3c,local_7c,&local_80);
    local_74 = puVar2[4];
    local_70 = puVar2[5];
    puVar2[2] = (fVar5 * local_80 - local_7c[0] * fVar6) + local_44;
    puVar2[3] = fVar6 * local_80 + fVar5 * local_7c[0] + local_40;
    local_48 = 0xbfc90fdb;
    local_6c = uVar4;
    local_5c = uVar4;
    local_58 = uVar4;
    local_54 = uVar4;
    local_50 = uVar4;
    local_4c = uVar4;
    FUN_000517b8(&local_44,&local_5c,&local_50);
    FUN_000517b8(&local_68,&local_44,&local_74);
    iVar1 = param_2[1];
    puVar2[4] = local_68;
    puVar2 = puVar2 + 5;
    *puVar2 = local_64;
  } while (iVar3 < iVar1);
  return;
}

