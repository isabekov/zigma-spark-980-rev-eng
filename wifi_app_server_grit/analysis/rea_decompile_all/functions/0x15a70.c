// rea decompile_all
// name: FUN_00015a70
// address: 0x15a70
// body: available
// range: 0x15a70-0x15e17 inclusive
// range: 0x15eb0-0x160b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00015a70(int *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_68 [17];
  
  iVar2 = *param_1;
  iVar1 = 0;
  uVar9 = param_1[1];
  uVar10 = param_1[3];
  uVar3 = param_1[2];
  do {
    *(uint *)((int)local_68 + iVar1) =
         (uint)param_2[2] << 0x10 | (uint)param_2[1] << 8 | (uint)*param_2 |
         (uint)param_2[3] << 0x18;
    iVar1 = iVar1 + 4;
    param_2 = param_2 + 4;
  } while (iVar1 != 0x40);
  uVar4 = ((uVar3 ^ uVar10) & uVar9 ^ uVar10) + local_68[0] + 0xd76aa478 + iVar2;
  uVar5 = uVar9 + (uVar4 >> 0x19 | uVar4 * 0x80);
  uVar4 = ((uVar3 ^ uVar9) & uVar5 ^ uVar3) + local_68[1] + -0x173848aa + uVar10;
  uVar4 = uVar5 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar6 = ((uVar9 ^ uVar5) & uVar4 ^ uVar9) + local_68[2] + 0x242070db + uVar3;
  uVar7 = uVar4 + (uVar6 >> 0xf | uVar6 * 0x20000);
  uVar6 = ((uVar5 ^ uVar4) & uVar7 ^ uVar5) + local_68[3] + -0x3e423112 + uVar9;
  uVar6 = uVar7 + (uVar6 >> 10 | uVar6 * 0x400000);
  uVar5 = ((uVar4 ^ uVar7) & uVar6 ^ uVar4) + local_68[4] + -0xa83f051 + uVar5;
  uVar5 = uVar6 + (uVar5 >> 0x19 | uVar5 * 0x80);
  uVar4 = ((uVar7 ^ uVar6) & uVar5 ^ uVar7) + local_68[5] + 0x4787c62a + uVar4;
  uVar4 = uVar5 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar7 = ((uVar6 ^ uVar5) & uVar4 ^ uVar6) + local_68[6] + -0x57cfb9ed + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0xf | uVar7 * 0x20000);
  uVar6 = ((uVar5 ^ uVar4) & uVar7 ^ uVar5) + local_68[7] + -0x2b96aff + uVar6;
  uVar6 = uVar7 + (uVar6 >> 10 | uVar6 * 0x400000);
  uVar5 = ((uVar4 ^ uVar7) & uVar6 ^ uVar4) + local_68[8] + 0x698098d8 + uVar5;
  uVar5 = uVar6 + (uVar5 >> 0x19 | uVar5 * 0x80);
  uVar4 = ((uVar7 ^ uVar6) & uVar5 ^ uVar7) + local_68[9] + -0x74bb0851 + uVar4;
  uVar4 = uVar5 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar7 = ((uVar6 ^ uVar5) & uVar4 ^ uVar6) + local_68[10] + -0xa44f + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0xf | uVar7 * 0x20000);
  uVar6 = ((uVar5 ^ uVar4) & uVar7 ^ uVar5) + local_68[0xb] + -0x76a32842 + uVar6;
  uVar6 = uVar7 + (uVar6 >> 10 | uVar6 * 0x400000);
  uVar5 = ((uVar4 ^ uVar7) & uVar6 ^ uVar4) + local_68[0xc] + 0x6b901122 + uVar5;
  uVar5 = uVar6 + (uVar5 >> 0x19 | uVar5 * 0x80);
  uVar4 = ((uVar7 ^ uVar6) & uVar5 ^ uVar7) + local_68[0xd] + -0x2678e6d + uVar4;
  uVar4 = uVar5 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar7 = ((uVar6 ^ uVar5) & uVar4 ^ uVar6) + local_68[0xe] + -0x5986bc72 + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0xf | uVar7 * 0x20000);
  uVar6 = ((uVar5 ^ uVar4) & uVar7 ^ uVar5) + local_68[0xf] + 0x49b40821 + uVar6;
  uVar6 = uVar7 + (uVar6 >> 10 | uVar6 * 0x400000);
  uVar5 = ((uVar7 ^ uVar6) & uVar4 ^ uVar7) + local_68[1] + -0x9e1da9e + uVar5;
  uVar5 = uVar6 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar4 = ((uVar6 ^ uVar5) & uVar7 ^ uVar6) + local_68[6] + -0x3fbf4cc0 + uVar4;
  uVar4 = uVar5 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar7 = ((uVar5 ^ uVar4) & uVar6 ^ uVar5) + local_68[0xb] + 0x265e5a51 + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar6 = ((uVar4 ^ uVar7) & uVar5 ^ uVar4) + local_68[0] + 0xe9b6c7aa + uVar6;
  uVar6 = uVar7 + (uVar6 >> 0xc | uVar6 * 0x100000);
  uVar5 = ((uVar7 ^ uVar6) & uVar4 ^ uVar7) + local_68[5] + -0x29d0efa3 + uVar5;
  uVar5 = uVar6 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar4 = ((uVar6 ^ uVar5) & uVar7 ^ uVar6) + local_68[10] + 0x2441453 + uVar4;
  uVar4 = uVar5 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar7 = ((uVar5 ^ uVar4) & uVar6 ^ uVar5) + local_68[0xf] + -0x275e197f + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar6 = ((uVar4 ^ uVar7) & uVar5 ^ uVar4) + local_68[4] + -0x182c0438 + uVar6;
  uVar6 = uVar7 + (uVar6 >> 0xc | uVar6 * 0x100000);
  uVar5 = ((uVar7 ^ uVar6) & uVar4 ^ uVar7) + local_68[9] + 0x21e1cde6 + uVar5;
  uVar5 = uVar6 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar4 = ((uVar6 ^ uVar5) & uVar7 ^ uVar6) + local_68[0xe] + -0x3cc8f82a + uVar4;
  uVar4 = uVar5 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar7 = uVar7 + local_68[3] + -0xb2af279 + ((uVar5 ^ uVar4) & uVar6 ^ uVar5);
  uVar7 = uVar4 + (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar6 = uVar6 + local_68[8] + 0x455a14ed + ((uVar4 ^ uVar7) & uVar5 ^ uVar4);
  uVar6 = uVar7 + (uVar6 >> 0xc | uVar6 * 0x100000);
  uVar5 = uVar5 + local_68[0xd] + -0x561c16fb + ((uVar7 ^ uVar6) & uVar4 ^ uVar7);
  uVar5 = uVar6 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar4 = uVar4 + local_68[2] + -0x3105c08 + ((uVar6 ^ uVar5) & uVar7 ^ uVar6);
  uVar4 = uVar5 + (uVar4 >> 0x17 | uVar4 * 0x200);
  uVar7 = ((uVar5 ^ uVar4) & uVar6 ^ uVar5) + uVar7 + local_68[7] + 0x676f02d9;
  uVar7 = uVar4 + (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar6 = (uVar5 & (uVar4 ^ uVar7) ^ uVar4) + local_68[0xc] + -0x72d5b376 + uVar6;
  uVar6 = uVar7 + (uVar6 >> 0xc | uVar6 * 0x100000);
  uVar5 = uVar5 + local_68[5] + -0x5c6be + (uVar4 ^ uVar7 ^ uVar6);
  uVar5 = uVar6 + (uVar5 >> 0x1c | uVar5 * 0x10);
  uVar4 = (uVar7 ^ uVar6 ^ uVar5) + local_68[8] + -0x788e097f + uVar4;
  uVar4 = uVar5 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar7 = uVar7 + local_68[0xb] + 0x6d9d6122 + (uVar6 ^ uVar5 ^ uVar4);
  uVar7 = uVar4 + (uVar7 >> 0x10 | uVar7 * 0x10000);
  uVar6 = (uVar5 ^ uVar4 ^ uVar7) + local_68[0xe] + -0x21ac7f4 + uVar6;
  uVar6 = uVar7 + (uVar6 >> 9 | uVar6 * 0x800000);
  uVar5 = (uVar4 ^ uVar7 ^ uVar6) + local_68[1] + -0x5b4115bc + uVar5;
  uVar5 = uVar6 + (uVar5 >> 0x1c | uVar5 * 0x10);
  uVar4 = (uVar7 ^ uVar6 ^ uVar5) + local_68[4] + 0x4bdecfa9 + uVar4;
  uVar4 = uVar5 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar7 = (uVar6 ^ uVar5 ^ uVar4) + uVar7 + local_68[7] + -0x944b4a0;
  uVar7 = uVar4 + (uVar7 >> 0x10 | uVar7 * 0x10000);
  uVar6 = (uVar5 ^ uVar4 ^ uVar7) + local_68[10] + -0x41404390 + uVar6;
  uVar6 = uVar7 + (uVar6 >> 9 | uVar6 * 0x800000);
  uVar5 = (uVar4 ^ uVar7 ^ uVar6) + local_68[0xd] + 0x289b7ec6 + uVar5;
  uVar5 = uVar6 + (uVar5 >> 0x1c | uVar5 * 0x10);
  uVar4 = uVar4 + local_68[0] + 0xeaa127fa + (uVar7 ^ uVar6 ^ uVar5);
  uVar4 = uVar5 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar7 = (uVar6 ^ uVar5 ^ uVar4) + local_68[3] + -0x2b10cf7b + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0x10 | uVar7 * 0x10000);
  uVar6 = (uVar5 ^ uVar4 ^ uVar7) + uVar6 + local_68[6] + 0x4881d05;
  uVar8 = uVar7 + (uVar6 >> 9 | uVar6 * 0x800000);
  uVar6 = (uVar4 ^ uVar7 ^ uVar8) + uVar5 + local_68[9] + -0x262b2fc7;
  uVar6 = uVar8 + (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar4 = (uVar7 ^ uVar8 ^ uVar6) + local_68[0xc] + -0x1924661b + uVar4;
  uVar4 = uVar6 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar5 = uVar7 + local_68[0xf] + 0x1fa27cf8 + (uVar8 ^ uVar6 ^ uVar4);
  uVar7 = uVar4 + (uVar5 >> 0x10 | uVar5 * 0x10000);
  uVar5 = (uVar6 ^ uVar4 ^ uVar7) + uVar8 + local_68[2] + -0x3b53a99b;
  uVar5 = uVar7 + (uVar5 >> 9 | uVar5 * 0x800000);
  uVar6 = uVar6 + local_68[0] + 0xf4292244 + ((uVar5 | ~uVar4) ^ uVar7);
  uVar6 = uVar5 + (uVar6 >> 0x1a | uVar6 * 0x40);
  uVar4 = uVar4 + local_68[7] + 0x432aff97 + ((uVar6 | ~uVar7) ^ uVar5);
  uVar4 = uVar6 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar7 = uVar7 + local_68[0xe] + -0x546bdc59 + ((uVar4 | ~uVar5) ^ uVar6);
  uVar7 = uVar4 + (uVar7 >> 0x11 | uVar7 * 0x8000);
  uVar5 = uVar5 + local_68[5] + -0x36c5fc7 + ((uVar7 | ~uVar6) ^ uVar4);
  uVar5 = uVar7 + (uVar5 >> 0xb | uVar5 * 0x200000);
  uVar6 = uVar6 + local_68[0xc] + 0x655b59c3 + ((uVar5 | ~uVar4) ^ uVar7);
  uVar6 = uVar5 + (uVar6 >> 0x1a | uVar6 * 0x40);
  uVar4 = uVar4 + local_68[3] + -0x70f3336e + ((uVar6 | ~uVar7) ^ uVar5);
  uVar4 = uVar6 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar7 = ((uVar4 | ~uVar5) ^ uVar6) + local_68[10] + -0x100b83 + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0x11 | uVar7 * 0x8000);
  uVar5 = uVar5 + local_68[1] + -0x7a7ba22f + ((uVar7 | ~uVar6) ^ uVar4);
  uVar5 = uVar7 + (uVar5 >> 0xb | uVar5 * 0x200000);
  uVar6 = uVar6 + local_68[8] + 0x6fa87e4f + ((uVar5 | ~uVar4) ^ uVar7);
  uVar6 = uVar5 + (uVar6 >> 0x1a | uVar6 * 0x40);
  uVar4 = uVar4 + local_68[0xf] + -0x1d31920 + ((uVar6 | ~uVar7) ^ uVar5);
  uVar4 = uVar6 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar7 = uVar7 + local_68[6] + -0x5cfebcec + ((uVar4 | ~uVar5) ^ uVar6);
  uVar7 = uVar4 + (uVar7 >> 0x11 | uVar7 * 0x8000);
  uVar5 = ((uVar7 | ~uVar6) ^ uVar4) + local_68[0xd] + 0x4e0811a1 + uVar5;
  uVar5 = uVar7 + (uVar5 >> 0xb | uVar5 * 0x200000);
  uVar6 = ((uVar5 | ~uVar4) ^ uVar7) + local_68[4] + -0x8ac817e + uVar6;
  uVar6 = uVar5 + (uVar6 >> 0x1a | uVar6 * 0x40);
  uVar4 = ((uVar6 | ~uVar7) ^ uVar5) + local_68[0xb] + -0x42c50dcb + uVar4;
  uVar4 = uVar6 + (uVar4 >> 0x16 | uVar4 * 0x400);
  uVar7 = ((uVar4 | ~uVar5) ^ uVar6) + local_68[2] + 0x2ad7d2bb + uVar7;
  uVar7 = uVar4 + (uVar7 >> 0x11 | uVar7 * 0x8000);
  uVar5 = ((uVar7 | ~uVar6) ^ uVar4) + local_68[9] + -0x14792c6f + uVar5;
  param_1[3] = uVar4 + uVar10;
  param_1[1] = uVar9 + uVar7 + (uVar5 >> 0xb | uVar5 * 0x200000);
  *param_1 = uVar6 + iVar2;
  param_1[2] = uVar3 + uVar7;
  return;
}

