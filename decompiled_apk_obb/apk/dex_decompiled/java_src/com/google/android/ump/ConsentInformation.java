package com.google.android.ump;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
public  abstract interface ConsentInformation {
    public abstract getConsentStatus():int {
    }
    public abstract getConsentType():int {
    }
    public abstract isConsentFormAvailable():boolean {
    }
    public abstract requestConsentInfoUpdate(android.app.Activity, com.google.android.ump.ConsentRequestParameters, com.google.android.ump.ConsentInformation$OnConsentInfoUpdateSuccessListener, com.google.android.ump.ConsentInformation$OnConsentInfoUpdateFailureListener):void {
    }
    public abstract reset():void {
    }
}
