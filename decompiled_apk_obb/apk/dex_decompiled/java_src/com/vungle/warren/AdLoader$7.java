package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
class AdLoader$7 implements com.vungle.warren.utility.UnzipUtility$Filter {
    final com.vungle.warren.AdLoader this$0;
    final java.util.List val$existingPaths;

    <init>(com.vungle.warren.AdLoader, java.util.List):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.AdLoader$7->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$7->val$existingPaths:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    public matches(java.lang.String):boolean {
        // registers=7, insnsUnits=70, instructions=35, tries=0
        // type-ref: java.io.File
        // type-ref: java.lang.String
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.AdLoader$7->val$existingPaths:java.util.List
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.equals(java.lang.Object):boolean
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
}
