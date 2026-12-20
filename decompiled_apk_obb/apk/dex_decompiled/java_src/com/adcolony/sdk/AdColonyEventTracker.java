package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
public class AdColonyEventTracker {
    public static final java.lang.String CUSTOM_EVENT_1;
    public static final java.lang.String CUSTOM_EVENT_2;
    public static final java.lang.String CUSTOM_EVENT_3;
    public static final java.lang.String CUSTOM_EVENT_4;
    public static final java.lang.String CUSTOM_EVENT_5;
    public static final java.lang.String LOGIN_DEFAULT;
    public static final java.lang.String LOGIN_FACEBOOK;
    public static final java.lang.String LOGIN_GOOGLE;
    public static final java.lang.String LOGIN_LINKEDIN;
    public static final java.lang.String LOGIN_OPENID;
    public static final java.lang.String LOGIN_TWITTER;
    public static final java.lang.String REGISTRATION_CUSTOM;
    public static final java.lang.String REGISTRATION_DEFAULT;
    public static final java.lang.String REGISTRATION_FACEBOOK;
    public static final java.lang.String REGISTRATION_GOOGLE;
    public static final java.lang.String REGISTRATION_LINKEDIN;
    public static final java.lang.String REGISTRATION_OPENID;
    public static final java.lang.String REGISTRATION_TWITTER;
    public static final java.lang.String SOCIAL_SHARING_CUSTOM;
    public static final java.lang.String SOCIAL_SHARING_FACEBOOK;
    public static final java.lang.String SOCIAL_SHARING_FLICKR;
    public static final java.lang.String SOCIAL_SHARING_FOURSQUARE;
    public static final java.lang.String SOCIAL_SHARING_GOOGLE;
    public static final java.lang.String SOCIAL_SHARING_INSTAGRAM;
    public static final java.lang.String SOCIAL_SHARING_LINKEDIN;
    public static final java.lang.String SOCIAL_SHARING_PINTEREST;
    public static final java.lang.String SOCIAL_SHARING_SNAPCHAT;
    public static final java.lang.String SOCIAL_SHARING_TUMBLR;
    public static final java.lang.String SOCIAL_SHARING_TWITTER;
    public static final java.lang.String SOCIAL_SHARING_VIMEO;
    public static final java.lang.String SOCIAL_SHARING_VINE;
    public static final java.lang.String SOCIAL_SHARING_YOUTUBE;
    private static final java.util.List a;
    private static final int b;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.adcolony.sdk.AdColonyEventTracker->a:java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Collections.synchronizedList(java.util.List):java.util.List
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static a(org.json.JSONObject):void {
        // registers=4, insnsUnits=19, instructions=12, tries=1
        // field-ref: com.adcolony.sdk.AdColonyEventTracker->a:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static a():boolean {
        // registers=2, insnsUnits=17, instructions=13, tries=1
        // field-ref: com.adcolony.sdk.AdColonyEventTracker->a:java.util.List
        // invoke: java.util.List.size():int
    }
    private static a(java.lang.String, java.lang.String):boolean {
        // registers=3, insnsUnits=46, instructions=24, tries=0
        // const-string: "Description of event "
        // const-string: " must be less"
        // const-string: " than 512 characters"
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // invoke: java.lang.String.length():int
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static b():void {
        // registers=3, insnsUnits=56, instructions=31, tries=1
        // const-string: ""
        // type-ref: org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyEventTracker->a:java.util.List
        // field-ref: com.adcolony.sdk.AdColonyEventTracker->a:java.util.List
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.u():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.i.G():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.b(org.json.JSONObject):void
        // invoke: java.util.List.clear():void
    }
    private static b(org.json.JSONObject):void {
        // registers=4, insnsUnits=42, instructions=21, tries=0
        // const-string: ""
        // const-string: "AdColony.log_event"
        // type-ref: com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.u():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.i.G():boolean
        // invoke: com.adcolony.sdk.AdColonyEventTracker.c(org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.AdColonyEventTracker.a(org.json.JSONObject):void
    }
    private static c(org.json.JSONObject):void {
        // registers=5, insnsUnits=41, instructions=20, tries=1
        // const-string: "payload"
        // const-string: "api_key"
        // const-string: "bb2cf0647ba654d7228dd3f9405bbc6a"
        // field-ref: com.adcolony.sdk.u0->O:boolean
        // invoke: com.adcolony.sdk.x.g(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.u():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: org.json.JSONObject.remove(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
    }
    private static d(org.json.JSONObject):void {
        // registers=5, insnsUnits=35, instructions=18, tries=0
        // const-string: "timezone"
        // const-string: "action_time"
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.TimeZone.getID():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Math.round(float):int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
    }
    public static logAchievementUnlocked(java.lang.String):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "logAchievementUnlocked"
        // const-string: "description"
        // const-string: "achievement_unlocked"
        // type-ref: java.util.HashMap
        // invoke: com.adcolony.sdk.AdColonyEventTracker.a(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logActivated():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // const-string: "activated"
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String):void
    }
    public static logAdImpression():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // const-string: "ad_impression"
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String):void
    }
    public static logAddToCart(java.lang.String):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "item_id"
        // const-string: "add_to_cart"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logAddToWishlist(java.lang.String):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "item_id"
        // const-string: "add_to_wishlist"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logAppOpen():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // const-string: "app_open"
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String):void
    }
    public static logAppRated():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // const-string: "app_rated"
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String):void
    }
    public static logCheckoutInitiated():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // const-string: "checkout_initiated"
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String):void
    }
    public static logContentView(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // const-string: "content_id"
        // const-string: "content_type"
        // const-string: "content_view"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logCreditsSpent(java.lang.String, java.lang.Integer, java.lang.Double, java.lang.String):void {
        // registers=6, insnsUnits=65, instructions=30, tries=0
        // const-string: "Event logCreditsSpentWithName currency code is specified, but a three-letter ISO 4217 code, (e.g.: 'USD'). Event will not be sent."
        // const-string: "name"
        // const-string: "quantity"
        // const-string: "value"
        // const-string: "currency_code"
        // const-string: "credits_spent"
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.util.HashMap
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // invoke: java.lang.String.length():int
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logCustomEvent(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "logCustomEvent"
        // const-string: "event"
        // const-string: "description"
        // const-string: "custom_event"
        // type-ref: java.util.HashMap
        // invoke: com.adcolony.sdk.AdColonyEventTracker.a(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logEvent(java.lang.String):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logEvent(java.lang.String, java.util.HashMap):void {
        // registers=6, insnsUnits=83, instructions=40, tries=0
        // const-string: "event_name"
        // const-string: "null"
        // const-string: "payload"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: java.util.HashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.AdColonyEventTracker.d(org.json.JSONObject):void
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONObject):boolean
        // invoke: com.adcolony.sdk.AdColonyEventTracker.b(org.json.JSONObject):void
    }
    public static logInvite():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // const-string: "invite"
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String):void
    }
    public static logLevelAchieved(java.lang.Integer):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "level_achieved"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logLogin(java.lang.String):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "method"
        // const-string: "login"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logPaymentInfoAdded():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // const-string: "payment_info_added"
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String):void
    }
    public static logRegistrationCompleted(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "logRegistrationCompleted"
        // const-string: "method"
        // const-string: "description"
        // const-string: "registration_completed"
        // type-ref: java.util.HashMap
        // invoke: com.adcolony.sdk.AdColonyEventTracker.a(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logReservation():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // const-string: "reservation"
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String):void
    }
    public static logSearch(java.lang.String):void {
        // registers=3, insnsUnits=49, instructions=23, tries=0
        // const-string: "logSearch searchString cannot exceed 512 characters. Event will "
        // const-string: "not be sent."
        // const-string: "search_string"
        // const-string: "search"
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.util.HashMap
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // invoke: java.lang.String.length():int
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logSocialSharingEvent(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "logSocialSharingEvent"
        // const-string: "network"
        // const-string: "description"
        // const-string: "social_sharing_event"
        // type-ref: java.util.HashMap
        // invoke: com.adcolony.sdk.AdColonyEventTracker.a(java.lang.String, java.lang.String):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logTransaction(java.lang.String, java.lang.Integer, java.lang.Double, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=9, insnsUnits=89, instructions=41, tries=0
        // const-string: "logTransaction"
        // const-string: "Event logCreditsSpentWithName currency code is specified, but a three-letter ISO 4217 code, (e.g.: 'USD'). Event will not be sent."
        // const-string: "item_id"
        // const-string: "quantity"
        // const-string: "price"
        // const-string: "currency_code"
        // const-string: "receipt"
        // const-string: "store"
        // const-string: "description"
        // const-string: "transaction"
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.util.HashMap
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.AdColonyEventTracker.a(java.lang.String, java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String, java.util.HashMap):void
    }
    public static logTutorialCompleted():void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // const-string: "tutorial_completed"
        // invoke: com.adcolony.sdk.AdColonyEventTracker.logEvent(java.lang.String):void
    }
}
