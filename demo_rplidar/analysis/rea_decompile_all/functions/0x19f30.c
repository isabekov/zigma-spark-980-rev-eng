// rea decompile_all
// name: <EXTERNAL>::std::use_facet<std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
// address: 0x19f30
// body: available
// range: 0x19f30-0x19f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19f38 to 0x57573c <EXTERNAL>::std::use_facet<std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>> (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_put *
std::use_facet<std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
          (locale *param_1)

{
  time_put *ptVar1;
  
  ptVar1 = use_facet<std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
                     (param_1);
  return ptVar1;
}

