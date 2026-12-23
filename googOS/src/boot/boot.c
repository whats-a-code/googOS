#include <efi.h>
#include <efilib.h>
#include <efi.h>
#include <efilib.h>

#define EFI_MAIN efi_main
EFI_STATUS
EFIAPI
EFI_MAIN(EFI_HANDLE ImageHandle, EFI_SYSTEM_TABLE* SystemTable)
{
	InitializeLib(ImageHandle, SystemTable);
	Print(L"hello bob\n");
	return EFI_SUCCESS;
}
