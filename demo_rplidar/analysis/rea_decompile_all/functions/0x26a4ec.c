// rea decompile_all
// name: FUN_0026a4ec
// address: 0x26a4ec
// body: available
// range: 0x26a4ec-0x26a5d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0026a4ec(undefined4 param_1,FILE *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iStack_1038;
  uint local_1034;
  uint local_1030;
  
  FUN_00265774(param_1,&iStack_1038);
  do {
    iVar2 = FUN_002655cc(&iStack_1038,0x1000);
    puVar6 = (undefined1 *)(iVar2 + -1);
    iVar2 = 0;
    flockfile(param_2);
    do {
      pbVar3 = (byte *)param_2->_IO_read_ptr;
      if (pbVar3 < param_2->_IO_read_end) {
        param_2->_IO_read_ptr = (char *)(pbVar3 + 1);
        uVar4 = (uint)*pbVar3;
      }
      else {
        uVar4 = __uflow(param_2);
        if (uVar4 == 0xffffffff) {
          bVar1 = false;
          iVar5 = -1;
          goto LAB_0026a554;
        }
      }
      if (uVar4 == 10) {
        bVar1 = param_3 == 0;
        iVar5 = 10;
LAB_0026a554:
        funlockfile(param_2);
        local_1030 = iVar2 + local_1030;
        if (bVar1) {
          if (local_1034 <= local_1030) {
            FUN_002655cc(&iStack_1038,1);
          }
          *(undefined1 *)(iStack_1038 + local_1030) = 10;
          local_1030 = local_1030 + 1;
          FUN_002656c8(&iStack_1038);
        }
        else {
          FUN_002656c8(&iStack_1038);
          if (iVar5 != 10) {
            iVar2 = FUN_0025a740(param_1,0xffffffff);
            return iVar2 != 0;
          }
        }
        return true;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = (char)uVar4;
    } while (iVar2 != 0x1000);
    funlockfile(param_2);
    local_1030 = local_1030 + 0x1000;
  } while( true );
}

