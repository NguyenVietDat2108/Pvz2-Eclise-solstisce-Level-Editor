package com.google.firebase.crashlytics.internal.breadcrumbs;
// SourceFile: DisabledBreadcrumbSource.java from classes2.dex
public class DisabledBreadcrumbSource implements com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public registerBreadcrumbHandler(com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbHandler):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "Could not register handler for breadcrumbs events."
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
    }
}
