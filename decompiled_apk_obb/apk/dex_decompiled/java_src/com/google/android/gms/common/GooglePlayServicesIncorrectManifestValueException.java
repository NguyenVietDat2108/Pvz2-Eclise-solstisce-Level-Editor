package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class GooglePlayServicesIncorrectManifestValueException extends com.google.android.gms.common.GooglePlayServicesManifestException {
    public <init>(int):void {
        // registers=5, insnsUnits=38, instructions=16, tries=0
        // const-string: "The meta-data tag in your app's AndroidManifest.xml does not have the right value.  Expected "
        // const-string: " but found "
        // const-string: ".  You must have the following declaration within the <application> element:     <meta-data android:name=\"com.google.android.gms.version\" android:value=\"@integer/google_play_services_version\" />"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.common.GoogleApiAvailabilityLight->GOOGLE_PLAY_SERVICES_VERSION_CODE:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.GooglePlayServicesManifestException.<init>(int, java.lang.String):void
    }
}
