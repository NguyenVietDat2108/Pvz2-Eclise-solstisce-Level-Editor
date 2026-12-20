package android.support.v4.media;
// SourceFile: RatingCompat.java from classes.dex
public final class RatingCompat implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int RATING_3_STARS;
    public static final int RATING_4_STARS;
    public static final int RATING_5_STARS;
    public static final int RATING_HEART;
    public static final int RATING_NONE;
    private static final float RATING_NOT_RATED;
    public static final int RATING_PERCENTAGE;
    public static final int RATING_THUMB_UP_DOWN;
    private static final java.lang.String TAG;
    private java.lang.Object mRatingObj;
    private final int mRatingStyle;
    private final float mRatingValue;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.support.v4.media.RatingCompat$1
        // field-ref: android.support.v4.media.RatingCompat->CREATOR:android.os.Parcelable$Creator
        // invoke: android.support.v4.media.RatingCompat$1.<init>():void
    }
    <init>(int, float):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: android.support.v4.media.RatingCompat->mRatingStyle:int
        // field-ref: android.support.v4.media.RatingCompat->mRatingValue:float
        // invoke: java.lang.Object.<init>():void
    }
    public static fromRating(java.lang.Object):android.support.v4.media.RatingCompat {
        // registers=5, insnsUnits=86, instructions=39, tries=0
        // type-ref: android.media.Rating
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.RatingCompat->mRatingObj:java.lang.Object
        // invoke: android.media.Rating.getRatingStyle():int
        // invoke: android.media.Rating.isRated():boolean
        // invoke: android.media.Rating.getPercentRating():float
        // invoke: android.support.v4.media.RatingCompat.newPercentageRating(float):android.support.v4.media.RatingCompat
        // invoke: android.media.Rating.getStarRating():float
        // invoke: android.support.v4.media.RatingCompat.newStarRating(int, float):android.support.v4.media.RatingCompat
        // invoke: android.media.Rating.isThumbUp():boolean
        // invoke: android.support.v4.media.RatingCompat.newThumbRating(boolean):android.support.v4.media.RatingCompat
        // invoke: android.media.Rating.hasHeart():boolean
        // invoke: android.support.v4.media.RatingCompat.newHeartRating(boolean):android.support.v4.media.RatingCompat
        // invoke: android.support.v4.media.RatingCompat.newUnratedRating(int):android.support.v4.media.RatingCompat
    }
    public static newHeartRating(boolean):android.support.v4.media.RatingCompat {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: android.support.v4.media.RatingCompat
        // invoke: android.support.v4.media.RatingCompat.<init>(int, float):void
    }
    public static newPercentageRating(float):android.support.v4.media.RatingCompat {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // const-string: "Rating"
        // const-string: "Invalid percentage-based rating value"
        // type-ref: android.support.v4.media.RatingCompat
        // invoke: android.support.v4.media.RatingCompat.<init>(int, float):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public static newStarRating(int, float):android.support.v4.media.RatingCompat {
        // registers=6, insnsUnits=68, instructions=36, tries=0
        // const-string: "Rating"
        // const-string: "Invalid rating style ("
        // const-string: ") for a star rating"
        // const-string: "Trying to set out of range star-based rating"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.support.v4.media.RatingCompat
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.RatingCompat.<init>(int, float):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public static newThumbRating(boolean):android.support.v4.media.RatingCompat {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // type-ref: android.support.v4.media.RatingCompat
        // invoke: android.support.v4.media.RatingCompat.<init>(int, float):void
    }
    public static newUnratedRating(int):android.support.v4.media.RatingCompat {
        // registers=3, insnsUnits=30, instructions=8, tries=0
        // type-ref: android.support.v4.media.RatingCompat
        // invoke: android.support.v4.media.RatingCompat.<init>(int, float):void
    }
    public describeContents():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.RatingCompat->mRatingStyle:int
    }
    public getPercentRating():float {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: android.support.v4.media.RatingCompat->mRatingStyle:int
        // field-ref: android.support.v4.media.RatingCompat->mRatingValue:float
        // invoke: android.support.v4.media.RatingCompat.isRated():boolean
    }
    public getRating():java.lang.Object {
        // registers=3, insnsUnits=94, instructions=42, tries=0
        // field-ref: android.support.v4.media.RatingCompat->mRatingObj:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.RatingCompat->mRatingStyle:int
        // field-ref: android.support.v4.media.RatingCompat->mRatingObj:java.lang.Object
        // field-ref: android.support.v4.media.RatingCompat->mRatingObj:java.lang.Object
        // field-ref: android.support.v4.media.RatingCompat->mRatingObj:java.lang.Object
        // field-ref: android.support.v4.media.RatingCompat->mRatingObj:java.lang.Object
        // field-ref: android.support.v4.media.RatingCompat->mRatingStyle:int
        // field-ref: android.support.v4.media.RatingCompat->mRatingObj:java.lang.Object
        // field-ref: android.support.v4.media.RatingCompat->mRatingObj:java.lang.Object
        // invoke: android.support.v4.media.RatingCompat.isRated():boolean
        // invoke: android.support.v4.media.RatingCompat.getPercentRating():float
        // invoke: android.media.Rating.newPercentageRating(float):android.media.Rating
        // invoke: android.support.v4.media.RatingCompat.getStarRating():float
        // invoke: android.media.Rating.newStarRating(int, float):android.media.Rating
        // invoke: android.support.v4.media.RatingCompat.isThumbUp():boolean
        // invoke: android.media.Rating.newThumbRating(boolean):android.media.Rating
        // invoke: android.support.v4.media.RatingCompat.hasHeart():boolean
        // invoke: android.media.Rating.newHeartRating(boolean):android.media.Rating
        // invoke: android.media.Rating.newUnratedRating(int):android.media.Rating
    }
    public getRatingStyle():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.RatingCompat->mRatingStyle:int
    }
    public getStarRating():float {
        // registers=3, insnsUnits=24, instructions=15, tries=0
        // field-ref: android.support.v4.media.RatingCompat->mRatingStyle:int
        // field-ref: android.support.v4.media.RatingCompat->mRatingValue:float
        // invoke: android.support.v4.media.RatingCompat.isRated():boolean
    }
    public hasHeart():boolean {
        // registers=5, insnsUnits=17, instructions=11, tries=0
        // field-ref: android.support.v4.media.RatingCompat->mRatingStyle:int
        // field-ref: android.support.v4.media.RatingCompat->mRatingValue:float
    }
    public isRated():boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // field-ref: android.support.v4.media.RatingCompat->mRatingValue:float
    }
    public isThumbUp():boolean {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // field-ref: android.support.v4.media.RatingCompat->mRatingStyle:int
        // field-ref: android.support.v4.media.RatingCompat->mRatingValue:float
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=42, instructions=20, tries=0
        // const-string: "Rating:style="
        // const-string: " rating="
        // const-string: "unrated"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.RatingCompat->mRatingStyle:int
        // field-ref: android.support.v4.media.RatingCompat->mRatingValue:float
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: android.support.v4.media.RatingCompat->mRatingStyle:int
        // field-ref: android.support.v4.media.RatingCompat->mRatingValue:float
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Parcel.writeFloat(float):void
    }
}
