package android.support.v4.media;
// SourceFile: MediaMetadataCompat.java from classes.dex
public final class MediaMetadataCompat$Builder {
    private final android.os.Bundle mBundle;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaMetadataCompat$Builder->mBundle:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Bundle.<init>():void
    }
    public <init>(android.support.v4.media.MediaMetadataCompat):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaMetadataCompat->mBundle:android.os.Bundle
        // field-ref: android.support.v4.media.MediaMetadataCompat$Builder->mBundle:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
    }
    public <init>(android.support.v4.media.MediaMetadataCompat, int):void {
        // registers=6, insnsUnits=58, instructions=29, tries=0
        // type-ref: java.lang.String
        // type-ref: android.graphics.Bitmap
        // type-ref: android.graphics.Bitmap
        // field-ref: android.support.v4.media.MediaMetadataCompat$Builder->mBundle:android.os.Bundle
        // field-ref: android.support.v4.media.MediaMetadataCompat$Builder->mBundle:android.os.Bundle
        // invoke: android.support.v4.media.MediaMetadataCompat$Builder.<init>(android.support.v4.media.MediaMetadataCompat):void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.support.v4.media.MediaMetadataCompat$Builder.scaleBitmap(android.graphics.Bitmap, int):android.graphics.Bitmap
        // invoke: android.support.v4.media.MediaMetadataCompat$Builder.putBitmap(java.lang.String, android.graphics.Bitmap):android.support.v4.media.MediaMetadataCompat$Builder
    }
    private scaleBitmap(android.graphics.Bitmap, int):android.graphics.Bitmap {
        // registers=5, insnsUnits=40, instructions=25, tries=0
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: java.lang.Math.min(float, float):float
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.createScaledBitmap(android.graphics.Bitmap, int, int, boolean):android.graphics.Bitmap
    }
    public build():android.support.v4.media.MediaMetadataCompat {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.support.v4.media.MediaMetadataCompat
        // field-ref: android.support.v4.media.MediaMetadataCompat$Builder->mBundle:android.os.Bundle
        // invoke: android.support.v4.media.MediaMetadataCompat.<init>(android.os.Bundle):void
    }
    public putBitmap(java.lang.String, android.graphics.Bitmap):android.support.v4.media.MediaMetadataCompat$Builder {
        // registers=5, insnsUnits=58, instructions=28, tries=0
        // const-string: "The "
        // const-string: " key cannot be used to put a Bitmap"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaMetadataCompat->METADATA_KEYS_TYPE:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaMetadataCompat->METADATA_KEYS_TYPE:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaMetadataCompat$Builder->mBundle:android.os.Bundle
        // invoke: androidx.collection.ArrayMap.containsKey(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
    }
    public putLong(java.lang.String, long):android.support.v4.media.MediaMetadataCompat$Builder {
        // registers=5, insnsUnits=57, instructions=27, tries=0
        // const-string: "The "
        // const-string: " key cannot be used to put a long"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaMetadataCompat->METADATA_KEYS_TYPE:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaMetadataCompat->METADATA_KEYS_TYPE:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaMetadataCompat$Builder->mBundle:android.os.Bundle
        // invoke: androidx.collection.ArrayMap.containsKey(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
    }
    public putRating(java.lang.String, android.support.v4.media.RatingCompat):android.support.v4.media.MediaMetadataCompat$Builder {
        // registers=5, insnsUnits=76, instructions=37, tries=0
        // const-string: "The "
        // const-string: " key cannot be used to put a Rating"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.Parcelable
        // field-ref: android.support.v4.media.MediaMetadataCompat->METADATA_KEYS_TYPE:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaMetadataCompat->METADATA_KEYS_TYPE:androidx.collection.ArrayMap
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.MediaMetadataCompat$Builder->mBundle:android.os.Bundle
        // field-ref: android.support.v4.media.MediaMetadataCompat$Builder->mBundle:android.os.Bundle
        // invoke: androidx.collection.ArrayMap.containsKey(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.support.v4.media.RatingCompat.getRating():java.lang.Object
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
    }
    public putString(java.lang.String, java.lang.String):android.support.v4.media.MediaMetadataCompat$Builder {
        // registers=5, insnsUnits=58, instructions=28, tries=0
        // const-string: "The "
        // const-string: " key cannot be used to put a String"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaMetadataCompat->METADATA_KEYS_TYPE:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaMetadataCompat->METADATA_KEYS_TYPE:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaMetadataCompat$Builder->mBundle:android.os.Bundle
        // invoke: androidx.collection.ArrayMap.containsKey(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
    }
    public putText(java.lang.String, java.lang.CharSequence):android.support.v4.media.MediaMetadataCompat$Builder {
        // registers=5, insnsUnits=58, instructions=28, tries=0
        // const-string: "The "
        // const-string: " key cannot be used to put a CharSequence"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaMetadataCompat->METADATA_KEYS_TYPE:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaMetadataCompat->METADATA_KEYS_TYPE:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaMetadataCompat$Builder->mBundle:android.os.Bundle
        // invoke: androidx.collection.ArrayMap.containsKey(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.os.Bundle.putCharSequence(java.lang.String, java.lang.CharSequence):void
    }
}
