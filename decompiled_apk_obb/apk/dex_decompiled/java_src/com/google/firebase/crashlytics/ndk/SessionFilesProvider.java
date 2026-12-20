package com.google.firebase.crashlytics.ndk;
// SourceFile: SessionFilesProvider.java from classes2.dex
class SessionFilesProvider implements com.google.firebase.crashlytics.internal.NativeSessionFileProvider {
    private final com.google.firebase.crashlytics.ndk.SessionFiles sessionFiles;

    <init>(com.google.firebase.crashlytics.ndk.SessionFiles):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFilesProvider->sessionFiles:com.google.firebase.crashlytics.ndk.SessionFiles
        // invoke: java.lang.Object.<init>():void
    }
    public getAppFile():java.io.File {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFilesProvider->sessionFiles:com.google.firebase.crashlytics.ndk.SessionFiles
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles->app:java.io.File
    }
    public getBinaryImagesFile():java.io.File {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFilesProvider->sessionFiles:com.google.firebase.crashlytics.ndk.SessionFiles
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles->binaryImages:java.io.File
    }
    public getDeviceFile():java.io.File {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFilesProvider->sessionFiles:com.google.firebase.crashlytics.ndk.SessionFiles
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles->device:java.io.File
    }
    public getMetadataFile():java.io.File {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFilesProvider->sessionFiles:com.google.firebase.crashlytics.ndk.SessionFiles
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles->metadata:java.io.File
    }
    public getMinidumpFile():java.io.File {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFilesProvider->sessionFiles:com.google.firebase.crashlytics.ndk.SessionFiles
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles->minidump:java.io.File
    }
    public getOsFile():java.io.File {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFilesProvider->sessionFiles:com.google.firebase.crashlytics.ndk.SessionFiles
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles->os:java.io.File
    }
    public getSessionFile():java.io.File {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFilesProvider->sessionFiles:com.google.firebase.crashlytics.ndk.SessionFiles
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles->session:java.io.File
    }
}
