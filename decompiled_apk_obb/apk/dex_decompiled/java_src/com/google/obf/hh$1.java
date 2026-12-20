package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class hh$1 extends android.os.AsyncTask {
    java.lang.Exception a;
    final com.google.obf.hh b;

    <init>(com.google.obf.hh):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.obf.hh$1->b:com.google.obf.hh
        // field-ref: com.google.obf.hh$1->a:java.lang.Exception
        // invoke: android.os.AsyncTask.<init>():void
    }
    protected a(java.lang.Void[]):android.graphics.Bitmap {
        // registers=3, insnsUnits=20, instructions=12, tries=1
        // field-ref: com.google.obf.hh$1->b:com.google.obf.hh
        // field-ref: com.google.obf.hh$1->a:java.lang.Exception
        // invoke: com.google.obf.hh.a(com.google.obf.hh):com.google.ads.interactivemedia.v3.impl.data.CompanionData
        // invoke: com.google.ads.interactivemedia.v3.impl.data.CompanionData.src():java.lang.String
        // invoke: com.google.obf.hh.a(java.lang.String):android.graphics.Bitmap
    }
    protected a(android.graphics.Bitmap):void {
        // registers=5, insnsUnits=79, instructions=37, tries=0
        // const-string: "Loading image companion "
        // const-string: " failed: "
        // const-string: "IMASDK"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.hh$1->b:com.google.obf.hh
        // field-ref: com.google.obf.hh$1->a:java.lang.Exception
        // field-ref: com.google.obf.hh$1->b:com.google.obf.hh
        // field-ref: com.google.obf.hh$1->b:com.google.obf.hh
        // invoke: com.google.obf.hh.a(com.google.obf.hh):com.google.ads.interactivemedia.v3.impl.data.CompanionData
        // invoke: com.google.ads.interactivemedia.v3.impl.data.CompanionData.src():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.hh.b(com.google.obf.hh):void
        // invoke: com.google.obf.hh.setImageBitmap(android.graphics.Bitmap):void
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void[]
        // invoke: com.google.obf.hh$1.a(java.lang.Void[]):android.graphics.Bitmap
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.graphics.Bitmap
        // invoke: com.google.obf.hh$1.a(android.graphics.Bitmap):void
    }
}
