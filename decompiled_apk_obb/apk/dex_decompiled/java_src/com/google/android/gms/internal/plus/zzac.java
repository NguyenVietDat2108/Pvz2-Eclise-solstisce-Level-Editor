package com.google.android.gms.internal.plus;
// from classes2.dex
public final class zzac extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.plus.model.people.Person {
    public <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final freeze():java.lang.Object {
        // registers=8, insnsUnits=30, instructions=16, tries=0
        // type-ref: com.google.android.gms.internal.plus.zzr
        // type-ref: com.google.android.gms.internal.plus.zzr$zzc
        // invoke: com.google.android.gms.internal.plus.zzac.getDisplayName():java.lang.String
        // invoke: com.google.android.gms.internal.plus.zzac.getId():java.lang.String
        // invoke: com.google.android.gms.internal.plus.zzac.getImage():com.google.android.gms.plus.model.people.Person$Image
        // invoke: com.google.android.gms.internal.plus.zzac.getObjectType():int
        // invoke: com.google.android.gms.internal.plus.zzac.getUrl():java.lang.String
        // invoke: com.google.android.gms.internal.plus.zzr.<init>(java.lang.String, java.lang.String, com.google.android.gms.internal.plus.zzr$zzc, int, java.lang.String):void
    }
    public final getAboutMe():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getAgeRange():com.google.android.gms.plus.model.people.Person$AgeRange {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getBirthday():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getBraggingRights():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getCircledByCount():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getCover():com.google.android.gms.plus.model.people.Person$Cover {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getCurrentLocation():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getDisplayName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "displayName"
        // invoke: com.google.android.gms.internal.plus.zzac.getString(java.lang.String):java.lang.String
    }
    public final getGender():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "personId"
        // invoke: com.google.android.gms.internal.plus.zzac.getString(java.lang.String):java.lang.String
    }
    public final getImage():com.google.android.gms.plus.model.people.Person$Image {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "image"
        // type-ref: com.google.android.gms.internal.plus.zzr$zzc
        // invoke: com.google.android.gms.internal.plus.zzac.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.plus.zzr$zzc.<init>(java.lang.String):void
    }
    public final getLanguage():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getName():com.google.android.gms.plus.model.people.Person$Name {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getNickname():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getObjectType():int {
        // registers=5, insnsUnits=54, instructions=29, tries=0
        // const-string: "objectType"
        // const-string: "person"
        // const-string: "page"
        // const-string: "Unknown objectType string: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.plus.zzac.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final getOrganizations():java.util.List {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getPlacesLived():java.util.List {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getPlusOneCount():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getRelationshipStatus():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getTagline():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "url"
        // invoke: com.google.android.gms.internal.plus.zzac.getString(java.lang.String):java.lang.String
    }
    public final getUrls():java.util.List {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasAboutMe():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasAgeRange():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasBirthday():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasBraggingRights():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasCircledByCount():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasCover():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasCurrentLocation():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasDisplayName():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasGender():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasId():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasImage():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasIsPlusUser():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasLanguage():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasName():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasNickname():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasObjectType():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasOrganizations():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasPlacesLived():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasPlusOneCount():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasRelationshipStatus():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasTagline():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasUrl():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasUrls():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final hasVerified():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final isPlusUser():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final isVerified():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
