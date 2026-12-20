package androidx.core.graphics.drawable;
// SourceFile: RoundedBitmapDrawableFactory.java from classes.dex
public final class RoundedBitmapDrawableFactory {
    private static final java.lang.String TAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create(android.content.res.Resources, android.graphics.Bitmap):androidx.core.graphics.drawable.RoundedBitmapDrawable {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: androidx.core.graphics.drawable.RoundedBitmapDrawable21
        // type-ref: androidx.core.graphics.drawable.RoundedBitmapDrawableFactory$DefaultRoundedBitmapDrawable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable21.<init>(android.content.res.Resources, android.graphics.Bitmap):void
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawableFactory$DefaultRoundedBitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
    }
    public static create(android.content.res.Resources, java.io.InputStream):androidx.core.graphics.drawable.RoundedBitmapDrawable {
        // registers=4, insnsUnits=37, instructions=17, tries=0
        // const-string: "RoundedBitmapDrawable cannot decode "
        // const-string: "RoundedBitmapDrawableFa"
        // type-ref: java.lang.StringBuilder
        // invoke: android.graphics.BitmapFactory.decodeStream(java.io.InputStream):android.graphics.Bitmap
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawableFactory.create(android.content.res.Resources, android.graphics.Bitmap):androidx.core.graphics.drawable.RoundedBitmapDrawable
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.getBitmap():android.graphics.Bitmap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public static create(android.content.res.Resources, java.lang.String):androidx.core.graphics.drawable.RoundedBitmapDrawable {
        // registers=4, insnsUnits=37, instructions=17, tries=0
        // const-string: "RoundedBitmapDrawable cannot decode "
        // const-string: "RoundedBitmapDrawableFa"
        // type-ref: java.lang.StringBuilder
        // invoke: android.graphics.BitmapFactory.decodeFile(java.lang.String):android.graphics.Bitmap
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawableFactory.create(android.content.res.Resources, android.graphics.Bitmap):androidx.core.graphics.drawable.RoundedBitmapDrawable
        // invoke: androidx.core.graphics.drawable.RoundedBitmapDrawable.getBitmap():android.graphics.Bitmap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
