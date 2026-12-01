// rea decompile_all
// name: FUN_0025c8d4
// address: 0x25c8d4
// body: available
// range: 0x25c8d4-0x25ca1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025c8d4(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  undefined4 local_34 [2];
  int local_2c [2];
  
  local_34[0] = param_3;
  if (*(char *)(param_1 + 8) == '\0') {
    if (*(int *)(param_1 + 0x14) != param_1 + 0x34) {
      iVar4 = FUN_0025c058(param_1,"cannot resume non-suspended coroutine");
      return iVar4;
    }
  }
  else if (*(char *)(param_1 + 8) != '\x01') {
    iVar4 = FUN_0025c058(param_1,"cannot resume dead coroutine");
    return iVar4;
  }
  uVar2 = *(undefined2 *)(param_1 + 0x6c);
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x6e) = 1;
  }
  else {
    uVar5 = *(short *)(param_2 + 0x6e) + 1;
    *(ushort *)(param_1 + 0x6e) = uVar5;
    if (199 < uVar5) {
      iVar4 = FUN_0025c058(param_1,"C stack overflow",param_3);
      return iVar4;
    }
  }
  *(undefined2 *)(param_1 + 0x6c) = 0;
  local_2c[0] = FUN_0025c194(param_1,&DAT_0025c7fd,local_34);
  if (local_2c[0] == -1) {
    local_2c[0] = 2;
  }
  else if (1 < local_2c[0]) {
    do {
      iVar3 = local_2c[0];
      iVar4 = *(int *)(param_1 + 0x14);
      while( true ) {
        if (iVar4 == 0) {
          if (1 < local_2c[0]) {
            *(char *)(param_1 + 8) = (char)local_2c[0];
            FUN_0025c000(param_1,local_2c[0],*(undefined4 *)(param_1 + 0xc));
            *(undefined4 *)(*(int *)(param_1 + 0x14) + 4) = *(undefined4 *)(param_1 + 0xc);
            *(undefined2 *)(param_1 + 0x6c) = uVar2;
            *(short *)(param_1 + 0x6e) = *(short *)(param_1 + 0x6e) + -1;
            return local_2c[0];
          }
          goto LAB_0025c9a4;
        }
        if ((int)((uint)*(ushort *)(iVar4 + 0x22) << 0x1b) < 0) break;
        iVar4 = *(int *)(iVar4 + 8);
      }
      iVar6 = *(int *)(param_1 + 0x20) + *(int *)(iVar4 + 0x1c);
      FUN_0025d294(param_1,iVar6);
      FUN_0025c000(param_1,iVar3,iVar6);
      bVar1 = *(byte *)(iVar4 + 0x22);
      *(int *)(param_1 + 0x14) = iVar4;
      *(undefined2 *)(param_1 + 0x6c) = 0;
      *(byte *)(param_1 + 0x74) = bVar1 & 1;
      FUN_0025c2d4(param_1);
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar4 + 0x14);
      local_2c[0] = FUN_0025c194(param_1,0x25c531,local_2c);
    } while (1 < local_2c[0]);
  }
LAB_0025c9a4:
  *(undefined2 *)(param_1 + 0x6c) = uVar2;
  *(short *)(param_1 + 0x6e) = *(short *)(param_1 + 0x6e) + -1;
  return local_2c[0];
}

