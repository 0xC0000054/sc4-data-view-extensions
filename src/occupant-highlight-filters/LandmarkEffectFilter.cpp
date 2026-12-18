/*
 * This file is part of sc4-data-view-extensions, a DLL Plugin for
 * SimCity 4 that extends the game's data views.
 *
 * Copyright (C) 2024, 2026 Nicholas Hayes
 *
 * This library is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation, under
 * version 2.1 of the License, or (at your option) any later version.
 *
 * This library is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 * Lesser General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public
 * License along with this library; if not, see <https://www.gnu.org/licenses/>.
 */

#include "LandmarkEffectFilter.h"
#include "cISCPropertyHolder.h"
#include "cISC4Occupant.h"

LandmarkEffectFilter::LandmarkEffectFilter()
{
}

bool LandmarkEffectFilter::IsOccupantIncluded(cISC4Occupant* pOccupant)
{
	constexpr uint32_t OccupantGroup_Building = 0x278128A0;
	constexpr uint32_t LandmarkEffectPropertyId = 0x2781284F;

	bool result = false;

	if (pOccupant)
	{
		if (pOccupant->GetType() == OccupantGroup_Building)
		{
			result = pOccupant->AsPropertyHolder()->HasProperty(LandmarkEffectPropertyId);
		}
	}

	return result;
}

