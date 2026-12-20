package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class GooglePlayServicesMissingManifestValueException extends com.google.android.gms.common.GooglePlayServicesManifestException {
    public <init>():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "A required meta-data tag in your app's AndroidManifest.xml does not exist.  You must have the following declaration within the <application> element:     <meta-data android:name=\"com.google.android.gms.version\" android:value=\"@integer/google_play_services_version\" />"
        // invoke: com.google.android.gms.common.GooglePlayServicesManifestException.<init>(int, java.lang.String):void
    }
}
