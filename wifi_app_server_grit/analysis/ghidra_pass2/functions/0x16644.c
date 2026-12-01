
bool sys_check_interfaces_ready(void)

{
  int iVar1;
  
  iVar1 = access("/tmp/ifstate",4);
  return iVar1 == 0;
}

