// rea decompile_all
// name: FUN_00398b20
// address: 0x398b20
// body: available
// range: 0x398b20-0x398e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00398b20(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = FUN_003905e4(param_1,0x49444154);
  if (iVar2 == 0) {
    FUN_003a2704(param_1);
    cVar1 = *(char *)(param_1 + 0x29f);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x29f);
  }
  if ((cVar1 == '\x03') && ((int)(uint)*(ushort *)(param_1 + 0x290) < *(int *)(param_1 + 0x294))) {
    FUN_00393f24(param_1,"Read palette index exceeding num_palette");
  }
  do {
    while( true ) {
      iVar2 = FUN_003a1dd4(param_1);
      iVar5 = *(int *)(param_1 + 0x264);
      if (iVar5 != 0x49484452) break;
      FUN_0039fb30(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
LAB_00398ba2:
      if ((int)(uVar4 << 0x1b) < 0) {
        return;
      }
    }
    if (iVar5 == 0x49454e44) {
      FUN_0039fdc8(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    iVar3 = FUN_003905e4(param_1,iVar5);
    if (iVar3 != 0) {
      if (iVar5 == 0x49444154) {
        if ((iVar2 != 0) || (*(int *)(param_1 + 0x1bc) << 0x12 < 0)) {
          FUN_00393f24(param_1,"Too many IDATs found");
        }
        FUN_003a1af8(param_1,param_2,iVar2,iVar3);
        uVar4 = *(uint *)(param_1 + 0x1bc);
      }
      else {
        FUN_003a1af8(param_1,param_2,iVar2);
        uVar4 = *(uint *)(param_1 + 0x1bc);
        if (iVar5 == 0x504c5445) {
          uVar4 = uVar4 | 2;
          *(uint *)(param_1 + 0x1bc) = uVar4;
        }
      }
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x49444154) {
      if ((iVar2 != 0) || (*(int *)(param_1 + 0x1bc) << 0x12 < 0)) {
        FUN_00393f24(param_1,"Too many IDATs found");
      }
      FUN_0039faa4(param_1,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x504c5445) {
      FUN_0039fc20(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x624b4744) {
      FUN_003a0b30(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x6348524d) {
      FUN_0039ffa8(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x67414d41) {
      FUN_0039fe0c(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x68495354) {
      FUN_003a0cb0(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x6f464673) {
      FUN_003a1020(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x7043414c) {
      FUN_003a10f4(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x7343414c) {
      FUN_003a1360(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x70485973) {
      FUN_003a0f4c(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x73424954) {
      FUN_0039fea8(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x73524742) {
      FUN_003a01dc(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x69434350) {
      FUN_003a028c(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x73504c54) {
      FUN_003a0740(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x74455874) {
      FUN_003a15e4(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x74494d45) {
      FUN_003a1524(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x74524e53) {
      FUN_003a09b4(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x7a545874) {
      FUN_003a171c(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    if (iVar5 == 0x69545874) {
      FUN_003a18ac(param_1,param_2,iVar2);
      uVar4 = *(uint *)(param_1 + 0x1bc);
      goto LAB_00398ba2;
    }
    FUN_003a1af8(param_1,param_2,iVar2,0);
    if (*(int *)(param_1 + 0x1bc) << 0x1b < 0) {
      return;
    }
  } while( true );
}

