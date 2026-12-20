package com.google.android.gms.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface MediationAdRequest {
    public static final int TAG_FOR_CHILD_DIRECTED_TREATMENT_FALSE;
    public static final int TAG_FOR_CHILD_DIRECTED_TREATMENT_TRUE;
    public static final int TAG_FOR_CHILD_DIRECTED_TREATMENT_UNSPECIFIED;

    public abstract getBirthday():java.util.Date {
    }
    public abstract getGender():int {
    }
    public abstract getKeywords():java.util.Set {
    }
    public abstract getLocation():android.location.Location {
    }
    public abstract isDesignedForFamilies():boolean {
    }
    public abstract isTesting():boolean {
    }
    public abstract taggedForChildDirectedTreatment():int {
    }
}
