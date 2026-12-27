// per-device BSP DXEs

// A/B Test: qaz6750 SM7150 ACPI tables + under4gb MemoryMapLib + GIC timer 19/16
FILE FREEFORM = 7E374E25-8E01-4FEE-87F2-390C23C606CD {
    SECTION RAW = Platform/Samsung/sm7150/AcpiTables/DBG2.aml
    SECTION RAW = Platform/Samsung/sm7150/AcpiTables/DSDT.aml
    SECTION RAW = Platform/Samsung/sm7150/AcpiTables/FACP.aml
    SECTION RAW = Platform/Samsung/sm7150/AcpiTables/GTDT.aml
    SECTION RAW = Platform/Samsung/sm7150/AcpiTables/IORT.aml
    SECTION RAW = Platform/Samsung/sm7150/AcpiTables/MADT.aml
    SECTION RAW = Platform/Samsung/sm7150/AcpiTables/PPTT.aml
}
