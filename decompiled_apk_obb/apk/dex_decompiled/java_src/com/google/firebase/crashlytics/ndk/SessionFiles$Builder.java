package com.google.firebase.crashlytics.ndk;
// SourceFile: SessionFiles.java from classes2.dex
final class SessionFiles$Builder {
    private java.io.File app;
    private java.io.File binaryImages;
    private java.io.File device;
    private java.io.File metadata;
    private java.io.File minidump;
    private java.io.File os;
    private java.io.File session;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$100(com.google.firebase.crashlytics.ndk.SessionFiles$Builder):java.io.File {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->minidump:java.io.File
    }
    static access$200(com.google.firebase.crashlytics.ndk.SessionFiles$Builder):java.io.File {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->binaryImages:java.io.File
    }
    static access$300(com.google.firebase.crashlytics.ndk.SessionFiles$Builder):java.io.File {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->metadata:java.io.File
    }
    static access$400(com.google.firebase.crashlytics.ndk.SessionFiles$Builder):java.io.File {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->session:java.io.File
    }
    static access$500(com.google.firebase.crashlytics.ndk.SessionFiles$Builder):java.io.File {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->app:java.io.File
    }
    static access$600(com.google.firebase.crashlytics.ndk.SessionFiles$Builder):java.io.File {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->device:java.io.File
    }
    static access$700(com.google.firebase.crashlytics.ndk.SessionFiles$Builder):java.io.File {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->os:java.io.File
    }
    appFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->app:java.io.File
    }
    binaryImagesFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->binaryImages:java.io.File
    }
    build():com.google.firebase.crashlytics.ndk.SessionFiles {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.ndk.SessionFiles
        // invoke: com.google.firebase.crashlytics.ndk.SessionFiles.<init>(com.google.firebase.crashlytics.ndk.SessionFiles$Builder, com.google.firebase.crashlytics.ndk.SessionFiles$1):void
    }
    deviceFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->device:java.io.File
    }
    metadataFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->metadata:java.io.File
    }
    minidumpFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->minidump:java.io.File
    }
    osFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->os:java.io.File
    }
    sessionFile(java.io.File):com.google.firebase.crashlytics.ndk.SessionFiles$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.ndk.SessionFiles$Builder->session:java.io.File
    }
}
