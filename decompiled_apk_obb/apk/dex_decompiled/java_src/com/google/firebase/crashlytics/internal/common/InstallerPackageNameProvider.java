package com.google.firebase.crashlytics.internal.common;
// SourceFile: InstallerPackageNameProvider.java from classes2.dex
class InstallerPackageNameProvider {
    private static final java.lang.String NO_INSTALLER_PACKAGE_NAME;
    private java.lang.String installerPackageName;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static loadInstallerPackageName(android.content.Context):java.lang.String {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: ""
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getInstallerPackageName(java.lang.String):java.lang.String
    }
    getInstallerPackageName(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=30, instructions=19, tries=1
        // const-string: ""
        // field-ref: com.google.firebase.crashlytics.internal.common.InstallerPackageNameProvider->installerPackageName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.InstallerPackageNameProvider->installerPackageName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.InstallerPackageNameProvider->installerPackageName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.InstallerPackageNameProvider->installerPackageName:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.InstallerPackageNameProvider.loadInstallerPackageName(android.content.Context):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
}
