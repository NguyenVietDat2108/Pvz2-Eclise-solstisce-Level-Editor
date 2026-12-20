package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
public class AdColonyUserMetadata {
    public static final java.lang.String USER_EDUCATION_ASSOCIATES_DEGREE;
    public static final java.lang.String USER_EDUCATION_BACHELORS_DEGREE;
    public static final java.lang.String USER_EDUCATION_GRADE_SCHOOL;
    public static final java.lang.String USER_EDUCATION_GRADUATE_DEGREE;
    public static final java.lang.String USER_EDUCATION_HIGH_SCHOOL_DIPLOMA;
    public static final java.lang.String USER_EDUCATION_SOME_COLLEGE;
    public static final java.lang.String USER_EDUCATION_SOME_HIGH_SCHOOL;
    public static final java.lang.String USER_FEMALE;
    public static final java.lang.String USER_MALE;
    public static final java.lang.String USER_MARRIED;
    public static final java.lang.String USER_SINGLE;
    static final int d;
    org.json.JSONArray a;
    org.json.JSONObject b;
    android.location.Location c;

    public <init>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->a:org.json.JSONArray
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
        // invoke: com.adcolony.sdk.x.a():org.json.JSONArray
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
    }
    public addUserInterest(java.lang.String):com.adcolony.sdk.AdColonyUserMetadata {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "adc_interests"
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->a:org.json.JSONArray
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->a:org.json.JSONArray
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONArray, java.lang.String):void
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONArray):boolean
    }
    public clearUserInterests():com.adcolony.sdk.AdColonyUserMetadata {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "adc_interests"
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->a:org.json.JSONArray
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a():org.json.JSONArray
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONArray):boolean
    }
    public getMetadata(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.h(org.json.JSONObject, java.lang.String):java.lang.Object
    }
    public getUserAge():int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "adc_age"
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
    }
    public getUserAnnualHouseholdIncome():int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "adc_household_income"
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
    }
    public getUserEducation():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "adc_education"
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
    }
    public getUserGender():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "adc_gender"
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
    }
    public getUserInterests():java.lang.String[] {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.String[]
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->a:org.json.JSONArray
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->a:org.json.JSONArray
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->a:org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: com.adcolony.sdk.x.d(org.json.JSONArray, int):java.lang.String
    }
    public getUserLocation():android.location.Location {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->c:android.location.Location
    }
    public getUserMaritalStatus():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "adc_marital_status"
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
    }
    public getUserZipCode():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "adc_zip"
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
    }
    public setMetadata(java.lang.String, double):com.adcolony.sdk.AdColonyUserMetadata {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, double):boolean
    }
    public setMetadata(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyUserMetadata {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
    }
    public setMetadata(java.lang.String, boolean):com.adcolony.sdk.AdColonyUserMetadata {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
    }
    public setUserAge(int):com.adcolony.sdk.AdColonyUserMetadata {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // const-string: "adc_age"
        // invoke: com.adcolony.sdk.AdColonyUserMetadata.setMetadata(java.lang.String, double):com.adcolony.sdk.AdColonyUserMetadata
    }
    public setUserAnnualHouseholdIncome(int):com.adcolony.sdk.AdColonyUserMetadata {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // const-string: "adc_household_income"
        // invoke: com.adcolony.sdk.AdColonyUserMetadata.setMetadata(java.lang.String, double):com.adcolony.sdk.AdColonyUserMetadata
    }
    public setUserEducation(java.lang.String):com.adcolony.sdk.AdColonyUserMetadata {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "adc_education"
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.AdColonyUserMetadata.setMetadata(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyUserMetadata
    }
    public setUserGender(java.lang.String):com.adcolony.sdk.AdColonyUserMetadata {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "adc_gender"
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.AdColonyUserMetadata.setMetadata(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyUserMetadata
    }
    public setUserLocation(android.location.Location):com.adcolony.sdk.AdColonyUserMetadata {
        // registers=5, insnsUnits=60, instructions=29, tries=0
        // const-string: "adc_longitude"
        // const-string: "adc_latitude"
        // const-string: "adc_speed"
        // const-string: "adc_altitude"
        // const-string: "adc_time"
        // const-string: "adc_accuracy"
        // field-ref: com.adcolony.sdk.AdColonyUserMetadata->c:android.location.Location
        // invoke: android.location.Location.getLongitude():double
        // invoke: com.adcolony.sdk.AdColonyUserMetadata.setMetadata(java.lang.String, double):com.adcolony.sdk.AdColonyUserMetadata
        // invoke: android.location.Location.getLatitude():double
        // invoke: com.adcolony.sdk.AdColonyUserMetadata.setMetadata(java.lang.String, double):com.adcolony.sdk.AdColonyUserMetadata
        // invoke: android.location.Location.getSpeed():float
        // invoke: com.adcolony.sdk.AdColonyUserMetadata.setMetadata(java.lang.String, double):com.adcolony.sdk.AdColonyUserMetadata
        // invoke: android.location.Location.getAltitude():double
        // invoke: com.adcolony.sdk.AdColonyUserMetadata.setMetadata(java.lang.String, double):com.adcolony.sdk.AdColonyUserMetadata
        // invoke: android.location.Location.getTime():long
        // invoke: com.adcolony.sdk.AdColonyUserMetadata.setMetadata(java.lang.String, double):com.adcolony.sdk.AdColonyUserMetadata
        // invoke: android.location.Location.getAccuracy():float
        // invoke: com.adcolony.sdk.AdColonyUserMetadata.setMetadata(java.lang.String, double):com.adcolony.sdk.AdColonyUserMetadata
    }
    public setUserMaritalStatus(java.lang.String):com.adcolony.sdk.AdColonyUserMetadata {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "adc_marital_status"
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.AdColonyUserMetadata.setMetadata(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyUserMetadata
    }
    public setUserZipCode(java.lang.String):com.adcolony.sdk.AdColonyUserMetadata {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "adc_zip"
        // invoke: com.adcolony.sdk.s0.e(java.lang.String):boolean
        // invoke: com.adcolony.sdk.AdColonyUserMetadata.setMetadata(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyUserMetadata
    }
}
