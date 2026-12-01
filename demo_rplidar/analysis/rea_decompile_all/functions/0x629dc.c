// rea decompile_all
// name: FUN_000629dc
// address: 0x629dc
// body: available
// range: 0x629dc-0x629ed inclusive
// range: 0x62a54-0x62b79 inclusive
// range: 0xe120c-0xe1219 inclusive
// range: 0xe1244-0xe1251 inclusive
// range: 0xe127c-0xe1289 inclusive
// range: 0xe12b4-0xe12c1 inclusive
// range: 0xe12ec-0xe12f9 inclusive
// range: 0xe1324-0xe1331 inclusive
// range: 0xe135c-0xe1369 inclusive
// range: 0xe1394-0xe13a1 inclusive
// range: 0xe13a8-0xe13b5 inclusive
// range: 0xe13e0-0xe13ed inclusive
// range: 0xe1418-0xe1425 inclusive
// range: 0xe142c-0xe1439 inclusive
// range: 0xe1440-0xe144d inclusive
// range: 0xe1454-0xe1461 inclusive
// range: 0xe1468-0xe1475 inclusive
// range: 0xe147c-0xe1489 inclusive
// range: 0xe1490-0xe149d inclusive
// range: 0xe14c0-0xe14cd inclusive
// range: 0xe14d4-0xe14e1 inclusive
// range: 0xe14e8-0xe14f5 inclusive
// range: 0xe14fc-0xe1509 inclusive
// range: 0xe1510-0xe151d inclusive
// range: 0xe1524-0xe1531 inclusive
// range: 0xe1538-0xe1545 inclusive
// range: 0xe1570-0xe157d inclusive
// range: 0xe15a8-0xe15b5 inclusive
// range: 0xe1610-0xe161d inclusive
// range: 0xe166c-0xe1679 inclusive
// range: 0xe1680-0xe168d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe1216 to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe124e to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe1286 to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe12be to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe12f6 to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe132e to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe1366 to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe139e to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe13b2 to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe13ea to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe1422 to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe1436 to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe144a to 0xe3708 FUN_000e3708 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe145e to 0xe3708 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined4 FUN_000629dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0x8001:
    uVar1 = FUN_000e3708(&DAT_004604b4,0,param_3,param_2);
    return uVar1;
  default:
    return 0;
  case 0x8003:
    uVar1 = FUN_000e3708(&DAT_004605ec,0,param_3,param_2);
    return uVar1;
  case 0x8005:
    uVar1 = FUN_000e3708(&DAT_004603ac,0,param_3,param_2);
    return uVar1;
  case 0x8007:
    uVar1 = FUN_000e3708(&DAT_00461ac8,0,param_3,param_2);
    return uVar1;
  case 0x800c:
    uVar1 = FUN_000e3708(&DAT_0045f974,0,param_3,param_2);
    return uVar1;
  case 0x800e:
    uVar1 = FUN_000e3708(&DAT_0045fe84,0,param_3,param_2);
    return uVar1;
  case 0x8010:
    uVar1 = FUN_000e3708(&DAT_00460724,0,param_3,param_2);
    return uVar1;
  case 0x8013:
    uVar1 = FUN_000e3708(&DAT_0046097c,0,param_3,param_2);
    return uVar1;
  case 0x8015:
    uVar1 = FUN_000e3708(&DAT_004612c4,0,param_3,param_2);
    return uVar1;
  case 0x8017:
    uVar1 = FUN_000e3708(&DAT_0045fd1c,0,param_3,param_2);
    return uVar1;
  case 0x8019:
    uVar1 = FUN_000e3708(&DAT_00460bd4,0,param_3,param_2);
    return uVar1;
  case 0x801b:
    uVar1 = FUN_000e3708(&DAT_00461198,0,param_3,param_2);
    return uVar1;
  case 0x801d:
    uVar1 = FUN_000e3708(&DAT_004619f0,0,param_3,param_2);
    return uVar1;
  case 0x801f:
    uVar1 = FUN_000e3708(&DAT_00461984,0,param_3,param_2);
    return uVar1;
  case 0x8023:
    uVar1 = FUN_000e3708(&DAT_004618ac,0,param_3,param_2);
    return uVar1;
  case 0x8025:
    uVar1 = FUN_000e3708(&DAT_00461918,0,param_3,param_2);
    return uVar1;
  case 0x8027:
    uVar1 = FUN_000e3708(&DAT_00460ca0,0,param_3,param_2);
    return uVar1;
  case 0x8029:
    uVar1 = FUN_000e3708(&DAT_0046010c,0,param_3,param_2);
    return uVar1;
  case 0x802b:
    uVar1 = FUN_000e3708(&DAT_00460d3c,0,param_3,param_2);
    return uVar1;
  case 0x802d:
    uVar1 = FUN_000e3708(&DAT_0045f6d4,0,param_3,param_2);
    return uVar1;
  case 0x802f:
    uVar1 = FUN_000e3708(&DAT_00460e44,0,param_3,param_2);
    return uVar1;
  case 0x8031:
    uVar1 = FUN_000e3708(&DAT_00460ee0,0,param_3,param_2);
    return uVar1;
  case 0x8033:
    uVar1 = FUN_000e3708(&DAT_00460f7c,0,param_3,param_2);
    return uVar1;
  case 0x8035:
    uVar1 = FUN_000e3708(&DAT_00461810,0,param_3,param_2);
    return uVar1;
  case 0x8037:
    uVar1 = FUN_000e3708(&DAT_00461408,0,param_3,param_2);
    return uVar1;
  case 0x8039:
    uVar1 = FUN_000e3708(&DAT_004615dc,0,param_3,param_2);
    return uVar1;
  case 0x8058:
    uVar1 = FUN_000e3708(&DAT_00461b34,0,param_3,param_2);
    return uVar1;
  case 0x8063:
    uVar1 = FUN_000e3708(&DAT_004617a4,0,param_3,param_2);
    return uVar1;
  case 0x8065:
    uVar1 = FUN_000e3708(&DAT_00461330,0,param_3,param_2);
    return uVar1;
  }
}

